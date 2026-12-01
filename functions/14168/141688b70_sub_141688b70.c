/* sub_141688b70 @ 0x141688b70
 * 244 bytes, 20 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141688b82 sub_14168cef0
 *   0x141688bcc (indirect)
 *   0x141688bd8 (indirect)
 *   0x141688c55 (indirect)
 * tail calls:
 *   sub_141688c70
 *   sub_141688c70
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141688b70(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141688540_0 (likely: the first parameter of 49 functions, structs.tsv)
 */
struct s_141688b70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[48];
    uint8_t f0x58_8;
    uint8_t _pad_0x59[67];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[4];
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[224];
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[172];
    uint64_t f0x238_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141688b70_0) == 576, "");

// 0x141688b70 sub_141688b70 (244 bytes)
// likely: the result (heuristic)
int8_t sub_141688b70(struct s_141688b70_0 *a1)
{
    uint32_t v1, v3;
    void *v2, *v4, *v5;
    uint64_t v6;
    int32_t v7;

    if (a1->f0x24_32 == 202) {
        sub_14168cef0(a1);
        if (a1->f0x58_8 != 0) {
            a1->f0x24_32 = 207;
            return 1;
        }
        a1->f0x24_32 = 203;
    }
    v1 = a1->f0x24_32;
    if (v1 != 203) {
        if (v1 != 204) {
            *(uint32_u *)(a1->f0x0_64 + 40) = 21;
            *(uint32_u *)(a1->f0x0_64 + 44) = a1->f0x24_32;
            VCALL(a1, 0)(a1) /* likely */;
        }
        return sub_141688c70(a1);
    }
    if (*(uint8_t *)(a1->f0x238_64 + 32) == 0) {
        a1->f0xa4_32 = a1->f0x9c_32;
        return sub_141688c70(a1);
    }
    for (;;) {
        v2 = (void *)a1->f0x10_64;
        if (v2 != NULL) {
            VTCALL(v2, 0)(a1) /* likely */;
        }
        v3 = (uint32_t)VCALL(&a1->f0x238_64, 0)(a1) /* likely */;
        if (v3 == 0) {
            return 0;
        }
        if (v3 == 2) break;
        v4 = (void *)a1->f0x10_64;
        if (v4 == NULL || ((v3 - 1) & 0xfffffffd) != 0) continue;
        v5 = v4 + 8;
        *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
        v6 = a1->f0x10_64 + 12;
        v7 = *(uint32_u *)v6;
        if (*(int32_u *)v5 >= v7) {
            *(uint32_u *)v6 = a1->f0x188_32 + v7;
        }
    }
    a1->f0xa4_32 = a1->f0x9c_32;
    return sub_141688c70(a1);
}
