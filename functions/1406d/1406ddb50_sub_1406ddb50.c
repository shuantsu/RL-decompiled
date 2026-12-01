/* sub_1406ddb50 @ 0x1406ddb50
 * 346 bytes, 18 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406ddbbe (indirect)
 *   0x1406ddbf5 (indirect)
 *   0x1406ddc43 memmove (import)
 *   0x1406ddc60 sub_1402d7bd0
 *   0x1406ddc8e sub_140324c10
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c78610 u"Net driver destroyed"
 *   0x141c78640 u"Net driver destroyed"
 * interface:
 *   signature: void sub_1406ddb50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1406ddb50_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1406ddb50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2864];
    uint64_t f0xb30_64; /* pointer */
    uint32_t f0xb38_32;
    uint32_t f0xb3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ddb50_0) == 2880, "");

struct s_1406ddb50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[4];
    uint64_t f0xd0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ddb50_32) == 216, "");

// 0x1406ddb50 sub_1406ddb50 (346 bytes)
// likely: that there is no result (heuristic)
void sub_1406ddb50(struct s_1406ddb50_0 *a1, uint64_t a2)
{
    int32_t v1, v4, v8, v10, v11, v13;
    void *v2, *v6, *v9;
    uint64_t v3, v7, v12, v14;
    struct s_1406ddb50_32 *v5;

    v1 = a1->f0xb38_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1->f0xb30_64;
    v3 = 0;
    while (*(uint64_u *)v2 != a2) {
        v4 = (uint32_t)v3 + 1;
        if (v4 >= v1) {
            return;
        }
        v2 = v2 + 16;
        v3 = (uint32_t)v4;
    }
    v5 = *(ptr_u *)(v2 + 8);
    v6 = (void *)v5->f0xd0_64;
    if (v6 != NULL) {
        VCALL(v6, 93)(v6, u"Net driver destroyed") /* likely */;
    }
    if ((int32_t)v5->f0xc8_32 >= 1) {
        v7 = 0;
        v8 = 0;
        do {
            v9 = *(ptr_u *)(v7 + v5->f0xc0_64);
            VCALL(v9, 93)(v9, u"Net driver destroyed") /* likely */;
            v10 = v8 + 1;
            v7 = v7 + 8;
            v8 = v10;
        } while (v8 < (int32_t)v5->f0xc8_32);
    }
    v11 = ~(uint32_t)v3 + a1->f0xb38_32;
    if (v11 != 0) {
        v12 = a1->f0xb30_64;
        memmove(((uint64_t)(uint32_t)v3 << 4) + v12, ((int64_t)(int32_t)(v3 + 1) << 4) + v12, (int64_t)v11 << 4, v12) /* likely */;
    }
    a1->f0xb38_32 = a1->f0xb38_32 - 1;
    v13 = (uint32_t)sub_1402d7bd0(a1->f0xb38_32, a1->f0xb3c_32, 16);
    if ((uint32_t)v13 != a1->f0xb3c_32) {
        a1->f0xb3c_32 = v13;
        v14 = a1->f0xb30_64;
        if (v14 != 0 || v13 >= 1) {
            a1->f0xb30_64 = sub_140324c10(v14, (uint32_t)(v13 << 4), 8) /* likely */;
        }
    }
    return;
}
