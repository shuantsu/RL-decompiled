/* sub_1404d98f0 @ 0x1404d98f0
 * 248 bytes, 16 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404d992b sub_1404c21e0
 *   0x1404d994b sub_1404d98f0
 *   0x1404d9986 sub_1402d7bd0
 *   0x1404d99a7 sub_140324c10
 * structure: 9 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1404d98f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404d98f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d98f0_1) == 16, "");

struct s_1404d98f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d98f0_0) == 172, "");

struct s_1404c21e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1404d98f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d98f0_32) == 200, "");

// 0x1404d98f0 sub_1404d98f0 (248 bytes)
// likely: that there is no result (heuristic)
void sub_1404d98f0(struct s_1404d98f0_0 *a1, struct s_1404d98f0_1 *a2)
{
    uint64_t v1, v4, v6, v12, v13;
    int32_t v2, v5, v8, v9, v10, v11, v14;
    struct s_1404d98f0_32 *v3;
    void *v7;

    if ((int32_t)a1->f0xa8_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = (struct s_1404d98f0_32 *)sub_1404c21e0(*(uint64_u *)(v1 + a1->f0xa0_64));
        if (v3 == NULL) goto continue_b13;
        v4 = v3->f0xc0_64;
        if (v4 == 0) goto continue_b13;
        sub_1404d98f0(v4, a2) /* likely */;
        v5 = a2->f0x8_32;
        if (v5 >= 1) {
            v6 = v3->f0xc0_64;
            v7 = (void *)a2->f0x0_64;
            v8 = 0;
            do {
                if (*(uint64_u *)v7 == v6) goto continue_b13;
                v9 = v8 + 1;
                v7 = v7 + 8;
                v8 = v9;
            } while (v8 < v5);
        }
        v10 = a2->f0xc_32;
        v11 = v5 + 1;
        a2->f0x8_32 = v11;
        if (v11 > v10) {
            v12 = sub_1402d7bd0((uint32_t)v11, (uint32_t)v10, 8);
            a2->f0xc_32 = v12;
            v13 = a2->f0x0_64;
            if (v13 != 0 || (int32_t)v12 >= 1) {
                a2->f0x0_64 = sub_140324c10(v13, (uint32_t)(v12 << 3), 8) /* likely */;
            }
        }
        *(uint64_u *)(a2->f0x0_64 + ((int64_t)v5 << 3)) = v3->f0xc0_64;
    continue_b13:
        v14 = v2 + 1;
        v1 = v1 + 8;
        v2 = v14;
    } while (v2 < (int32_t)a1->f0xa8_32);
    return;
}
