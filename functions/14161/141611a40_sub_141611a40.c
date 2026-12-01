/* sub_141611a40 @ 0x141611a40
 * 434 bytes, 27 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141611a5e sub_141623c00
 *   0x141611b18 sub_14154f7e0
 *   0x141611bc5 sub_141543270
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141611a40(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141611a40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141611a40_32) == 16, "");

struct s_141611a40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141611a40_33) == 36, "");

struct s_141611a40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141611a40_34) == 36, "");

struct s_141611a40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141611a40_35) == 36, "");

struct s_141611a40_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141611a40_36) == 36, "");

// 0x141611a40 sub_141611a40 (434 bytes)
// likely: the result (heuristic)
uint64_t sub_141611a40(void *a1, uint64_t a2, void *a3, uint64_t a4)
{
    struct s_141611a40_32 *v1, *v3;
    uint64_t v2, v6, v7, v8, v11;
    void *v4, *v5, *v9, *v10, *v12, *v15;
    struct s_141611a40_35 *v13;
    uint32_t v14, v18, v21;
    struct s_141611a40_33 *v16, *v20;
    struct s_141611a40_36 *v17;
    struct s_141611a40_34 *v19;

    sub_141623c00(a1, a2) /* likely */;
    v1 = *(ptr_u *)a1;
    v2 = a4 & v1->f0x8_64;
    v1->f0x0_64 = v1->f0x0_64 + 1;
    v3 = *(ptr_u *)a1;
    v4 = (void *)v3 + v2 * 24;
    v5 = v4 + 16;
    v6 = *(uint64_u *)v5;
    if (v6 != -2) {
        v7 = v3->f0x8_64;
        v8 = v2;
        do {
            v8 = (v8 + 1) & v7;
        } while (*(uint64_u *)((void *)v3 + v8 * 24 + 16) != -2);
        v9 = (void *)v3 + ((v8 + ((v8 + 1) << 1)) << 3);
        v10 = v4 + 24;
        v11 = *(uint64_u *)v10;
        if (v11 != v2) {
            v12 = (void *)v3 + ((v11 + ((v11 + 1) << 1)) << 3);
            while (*(uint64_u *)v12 != v2) {
                v11 = *(uint64_u *)v12;
                v12 = (void *)v3 + ((v11 + ((v11 + 1) << 1)) << 3);
            }
            if (v9 != NULL) {
                *(uint64_u *)v9 = v6;
                v11 = *(uint64_u *)v10;
                *(uint64_u *)(v9 + 8) = v11;
                v13 = *(ptr_u *)(v4 + 32);
                *(ptr_u *)(v9 + 16) = v13;
                if (v13 != NULL) {
                    v14 = (v13->f0x20_32 + 1) & 0x8fbfffff;
                    v13->f0x20_32 = v14;
                    v11 = v14;
                }
            }
            *(uint64_u *)v12 = v8;
            v15 = v4 + 32;
            if (a3 != v15) {
                v16 = *(ptr_u *)a3;
                if (v16 != NULL) {
                    v16->f0x20_32 = (v16->f0x20_32 + 1) & 0x8fbfffff;
                }
                v17 = *(ptr_u *)v15;
                if (v17 != NULL) {
                    if (((uint8_t)(uint64_t)v17 & 1) == 0) {
                        v18 = v17->f0x20_32;
                        if ((v18 & 0x3fffff) != 0) {
                            v17->f0x20_32 = v18 - 1;
                            sub_141543270(v17);
                        }
                    } else {
                        *(ptr_u *)v15 = (void *)v17 - 1;
                    }
                }
                v11 = *(uint64_u *)a3;
                *(uint64_u *)v15 = v11;
            }
            *(uint64_u *)v5 = 0xffffffffffffffff;
        } else {
            if (v9 != NULL) {
                *(uint64_u *)v9 = v6;
                *(uint64_u *)(v9 + 8) = *(uint64_u *)v10;
                v19 = *(ptr_u *)(v4 + 32);
                *(ptr_u *)(v9 + 16) = v19;
                if (v19 != NULL) {
                    v19->f0x20_32 = (v19->f0x20_32 + 1) & 0x8fbfffff;
                }
            }
            v11 = sub_14154f7e0(v4 + 32, a3);
            *(uint64_u *)v5 = v8;
        }
    } else {
        *(uint64_u *)v5 = 0xffffffffffffffff;
        v20 = *(ptr_u *)a3;
        *(ptr_u *)(v4 + 32) = v20;
        if (v20 == NULL) {
            v11 = v2 * 3;
        } else {
            v21 = (v20->f0x20_32 + 1) & 0x8fbfffff;
            v20->f0x20_32 = v21;
            v11 = v21;
        }
    }
    *(uint64_u *)(v4 + 24) = v2;
    return v11;
}
