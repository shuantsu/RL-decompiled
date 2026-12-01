/* sub_14071e990 @ 0x14071e990
 * 199 bytes, 13 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071e9cf (indirect)
 *   0x14071ea11 sub_140324c10
 *   0x14071ea40 sub_14094d1d0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_14071e990(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140706ea0_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_14071e990_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[568];
    uint64_t f0x238_64;
    uint64_t f0x240_64; /* pointer */
    uint32_t f0x248_32;
    uint32_t f0x24c_32;
    uint8_t _pad_0x250[40];
    uint32_t f0x278_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071e990_0) == 636, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14071e990_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1360];
    uint32_t f0x550_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071e990_32) == 1364, "");

// 0x14071e990 sub_14071e990 (199 bytes)
// likely: that there is no result (heuristic)
void sub_14071e990(struct s_14071e990_0 *a1)
{
    uint64_t v1, v6;
    int32_t v2, v4;
    void *v3;
    uint32_t v5;
    struct s_14094d1d0_0 *v7;

    if ((int32_t)a1->f0x248_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + a1->f0x240_64);
            VCALL(v3, 83)(v3, 1) /* likely */;
            v4 = v2 + 1;
            v1 = v1 + 8;
            v2 = v4;
        } while (v2 < (int32_t)a1->f0x248_32);
    }
    v5 = a1->f0x24c_32;
    a1->f0x248_32 = 0;
    if (v5 != 0) {
        a1->f0x24c_32 = 0;
        v6 = a1->f0x240_64;
        if (v6 != 0) {
            a1->f0x240_64 = sub_140324c10(v6, 0, 8) /* likely */;
        }
    }
    a1->f0x238_64 = 0;
    if (*(uint32_u *)&g_1423c1728 != 0) {
        v7 = *(ptr_u *)&g_1424ffc98;
        if (v7 != NULL) {
            a1->f0x278_32 = *(uint32_u *)(sub_14094d1d0(v7, 0) + 1360);
        }
    }
    return;
}
