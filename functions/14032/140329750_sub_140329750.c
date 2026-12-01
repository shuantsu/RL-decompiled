/* sub_140329750 @ 0x140329750
 * 224 bytes, 16 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14032977e (indirect)
 *   0x140329790 (indirect)
 *   0x1403297df sub_1402d7bd0
 *   0x14032980a sub_140324c10
 *   0x140329820 sub_1403a75f0
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de6d0 g_1423de6d0 read|write 8
 *   0x1423de6d8 g_1423de6d8 read|write 4
 *   0x1423de6dc g_1423de6dc read|write 4
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140329750(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140329750_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140329750_1) == 48, "");

struct s_140329750_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140329750_0) == 97, "");

// 0x140329750 sub_140329750 (224 bytes)
// likely: that there is no result (heuristic)
void sub_140329750(struct s_140329750_0 *a1, struct s_140329750_1 *a2)
{
    void *v1, *v2, *v4, *v6;
    uint64_t v3, v11;
    int32_t v5, v7, v8, v9, v10;

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    if ((a1->f0x60_8 & 3) == 0) {
        return;
    }
    if ((uint32_t)VCALL(a1, 14)(a1) /* likely */ != 0) {
        return;
    }
    v4 = *(ptr_u *)&g_1423de6d0;
    v5 = *(uint32_u *)&g_1423de6d8;
    if (v5 >= 1) {
        v6 = v4;
        v7 = 0;
        do {
            if (*(uint64_u *)v6 == (uint64_t)a1) {
                sub_1403a75f0(a1);
                return;
            }
            v8 = v7 + 1;
            v6 = v6 + 8;
            v7 = v8;
        } while (v7 < v5);
    }
    v9 = *(uint32_u *)&g_1423de6dc;
    v10 = v5 + 1;
    *(uint32_u *)&g_1423de6d8 = v10;
    if (v10 > v9) {
        v11 = sub_1402d7bd0((uint32_t)v10, (uint32_t)v9, 8);
        v4 = *(ptr_u *)&g_1423de6d0;
        *(uint32_u *)&g_1423de6dc = v11;
        if (v4 != NULL || (int32_t)v11 >= 1) {
            v4 = (void *)sub_140324c10(v4, (uint32_t)(v11 << 3), 8) /* likely */;
            *(ptr_u *)&g_1423de6d0 = v4;
        }
    }
    *(ptr_u *)(v4 + ((int64_t)v5 << 3)) = a1;
    sub_1403a75f0(a1);
    return;
}
