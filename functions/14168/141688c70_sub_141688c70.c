/* sub_141688c70 @ 0x141688c70
 * 265 bytes, 14 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141688c8f (indirect)
 *   0x141688ced (indirect)
 *   0x141688d0b (indirect)
 *   0x141688d27 (indirect)
 *   0x141688d34 (indirect)
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141688c70(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141688540_0 (likely: the first parameter of 49 functions, structs.tsv)
 */
struct s_141688c70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[49];
    uint8_t f0x59_8;
    uint8_t _pad_0x5a[30];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[28];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[380];
    uint64_t f0x218_64; /* pointer */
    uint64_t f0x220_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141688c70_0) == 552, "");

// 0x141688c70 sub_141688c70 (265 bytes)
// likely: the result (heuristic)
int8_t sub_141688c70(struct s_141688c70_0 *a1)
{
    void *v1, *v4;
    uint32_t v2, v3, v5, v6;

    if (a1->f0x24_32 != 204) {
        VCALL(&a1->f0x218_64, 0)(a1) /* likely */;
        a1->f0x98_32 = 0;
        a1->f0x24_32 = 204;
    }
    v1 = (void *)a1->f0x218_64;
    if (*(uint8_t *)(v1 + 16) == 0) {
        a1->f0x24_32 = (uint32_t)(a1->f0x59_8 != 0) + 205;
        return 1;
    }
    do {
        v2 = a1->f0x98_32;
        if (v2 >= a1->f0x78_32) goto continue_b10;
        v3 = v2;
        do {
            v4 = (void *)a1->f0x10_64;
            if (v4 != NULL) {
                *(uint32_u *)(v4 + 8) = v3;
                *(uint32_u *)(a1->f0x10_64 + 12) = a1->f0x78_32;
                VCALL(&a1->f0x10_64, 0)(a1) /* likely */;
            }
            v5 = a1->f0x98_32;
            VCALL(&a1->f0x220_64, 1)(a1, 0, (void *)a1 + 152, 0) /* likely */;
            v6 = a1->f0x98_32;
            if (v6 == v5) {
                return 0;
            }
            v3 = v6;
        } while (v3 < a1->f0x78_32);
    continue_b10:
        VCALL(&a1->f0x218_64, 1)(a1) /* likely */;
        VCALL(&a1->f0x218_64, 0)(a1) /* likely */;
        a1->f0x98_32 = 0;
        v1 = (void *)a1->f0x218_64;
    } while (*(uint8_t *)(v1 + 16) != 0);
    a1->f0x24_32 = (uint32_t)(a1->f0x59_8 != 0) + 205;
    return 1;
}
