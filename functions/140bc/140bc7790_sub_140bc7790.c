/* sub_140bc7790 @ 0x140bc7790
 * 486 bytes, 35 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bc783f (indirect)
 *   0x140bc788f sub_140bc4830
 *   0x140bc78d0 sub_140bc7980
 *   0x140bc78e2 sub_140bc7980
 *   0x140bc792f (indirect)
 * structure: 20 ifs, 0 switches, 7 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250aa58 g_14250aa58 read 8
 *   0x14250ac40 g_14250ac40 read 8
 *   0x14250ac48 g_14250ac48 read 4
 * interface:
 *   signature: void sub_140bc7790(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bc7790_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc7790_0) == 16, "");

struct s_140bc7790_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[84];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc7790_32) == 104, "");

struct s_140bc7790_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc7790_33) == 112, "");

struct s_140bc7790_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* struct s_140bc7790_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc7790_34) == 144, "");

struct s_140bc7790_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140bc7790_36 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_140bc7790_35 * */
    uint8_t _pad_0x68[96];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc7790_35) == 208, "");

struct s_140bc7790_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc7790_36) == 492, "");

// 0x140bc7790 sub_140bc7790 (486 bytes)
// likely: that there is no result (heuristic)
void sub_140bc7790(struct s_140bc7790_0 *a1)
{
    struct s_140bc7790_32 *v1;
    uint64_t v2, v7, v8;
    void *v3, *v9, *v10, *v11;
    struct s_140bc7790_33 *v4;
    struct s_140bc7790_34 *v5;
    struct s_140bc7790_35 *v6;

    v1 = *(ptr_u *)&g_14250ac40;
    v2 = (int64_t)*(int32_u *)&g_14250ac48 * 104 + (uint64_t)v1;
    if ((uint64_t)v1 == v2) {
        v3 = (void *)a1 + 8;
    } else {
        do {
            if (v1->f0x58_64 != a1->f0x0_64) goto continue_b5;
            if (v1->f0x60_64 == a1->f0x8_64) {
                v1->f0x0_32 = 2;
            }
        continue_b5:
            v1 = (void *)v1 + 104;
        } while ((uint64_t)v1 != v2);
        v3 = (void *)a1 + 8;
    }
    v4 = *(ptr_u *)&g_14250aa58;
    if (v4 == NULL) {
        return;
    }
    v5 = *(ptr_u *)v3;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_140bc7790_35 *)v5->f0x88_64;
    for (;;) {
        while (v6 != NULL) {
            if ((*(uint32_u *)(v6->f0x50_64 + 488) & 0x10000) == 0) goto continue_140bc7830;
            if (v6 == NULL) {
                return;
            }
            do {
                v7 = sub_140bc4830(v4->f0x68_64 + 112, v6->f0xc8_64);
                v8 = v7 == 0 ? 0 : v7 + 8;
                if (v8 != 0) {
                    v9 = *(ptr_u *)v8;
                    v10 = v9 + (((int64_t)(int32_t)(*(uint32_u *)(v8 + 8) - 1) + 1) << 3);
                    while (v9 != v10) {
                        v11 = *(ptr_u *)v9;
                        sub_140bc7980(v4, v11 + 168, a1);
                        sub_140bc7980(v4, v11 + 184, a1);
                        v9 = v9 + 8;
                    }
                }
                v6 = (struct s_140bc7790_35 *)v6->f0x60_64;
                if (v5 == NULL) continue;
                for (;;) {
                    while (v6 != NULL) {
                        if ((*(uint32_u *)(v6->f0x50_64 + 488) & 0x10000) != 0) goto break_b31;
                        v6 = (struct s_140bc7790_35 *)v6->f0x60_64;
                    }
                    v5 = (struct s_140bc7790_34 *)VCALL(v5, 82)(v5) /* likely */;
                    if (v5 == NULL) break;
                    v6 = (struct s_140bc7790_35 *)v5->f0x88_64;
                }
            break_b31:;
            } while (v6 != NULL);
            return;
        continue_140bc7830:
            v6 = (struct s_140bc7790_35 *)v6->f0x60_64;
        }
        v5 = (struct s_140bc7790_34 *)VCALL(v5, 82)(v5) /* likely */;
        if (v5 == NULL) break;
        v6 = (struct s_140bc7790_35 *)v5->f0x88_64;
    }
    return;
}
