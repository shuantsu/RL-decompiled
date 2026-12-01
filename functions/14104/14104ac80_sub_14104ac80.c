/* sub_14104ac80 @ 0x14104ac80
 * 362 bytes, 30 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14104acc6 sub_14100c6c0
 *   0x14104ad4f sub_14100c6c0
 *   0x14104ad96 sub_14100c6c0
 *   0x14104adbe sub_14100bd70
 *   0x14104adcb void AK::MemoryMgr::Free(int, void*)
 * structure: 16 ifs, 0 switches, 3 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518591 g_142518591 write 1
 * interface:
 *   signature: void sub_14104ac80(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1d380; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64, f0x28_32 */

struct s_14104ac80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[288];
    uint64_t f0x138_64; /* struct s_14104ac80_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104ac80_32) == 320, "");

struct s_14104ac80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14104ac80_35 * */
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64; /* struct s_14104ac80_34 * */
    uint8_t _pad_0x40[32];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104ac80_33) == 97, "");

struct s_14104ac80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14104ac80_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104ac80_34) == 32, "");

struct s_14104ac80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[340];
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104ac80_35) == 344, "");

struct s_14104ac80_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14104ac80_37 * */
    uint64_t f0x20_64; /* struct s_14104ac80_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104ac80_36) == 40, "");

struct s_14104ac80_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14104ac80_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104ac80_37) == 24, "");

struct s_14104ac80_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104ac80_38) == 44, "");

// 0x14104ac80 sub_14104ac80 (362 bytes)
void sub_14104ac80(struct class_141f1d380 *a1)
{
    struct s_14104ac80_32 *v1, *v15;
    struct s_14104ac80_34 *v2, *v3, *v14;
    struct s_14104ac80_33 *v4;
    struct s_14104ac80_35 *v5;
    struct s_14104ac80_36 *v6;
    struct s_14104ac80_37 *v7, *v8, *v9, *v10;
    uint64_t v11, v12, v13, v16;

    v1 = (struct s_14104ac80_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        a1->f0x28_32 = 0;
        return;
    }
    do {
        v2 = *(ptr_u *)(v1->f0x138_64 + 56);
        v3 = NULL;
        while (v2 != NULL) {
            if (sub_14100c6c0(v2) != (uint64_t)a1) goto continue_14104acd3;
            v4 = (struct s_14104ac80_33 *)v1->f0x138_64;
            v5 = (struct s_14104ac80_35 *)v4->f0x8_64;
            if (v5 != NULL) {
                v5->f0x154_32 = 0x42ca0000;
            }
            if ((v4->f0x60_8 & 4) != 0) {
                *(uint8_t *)&g_142518591 = 1;
            }
            v6 = (struct s_14104ac80_36 *)sub_14100c6c0(v2);
            v7 = (struct s_14104ac80_37 *)v6->f0x20_64;
            if (v7 != NULL) {
                v8 = v7;
                v9 = NULL;
                while ((void *)v8 != v2) {
                    v10 = (struct s_14104ac80_37 *)v8->f0x10_64;
                    if (v10 == NULL) goto L_b24;
                    v9 = v8;
                    v8 = v10;
                }
                v11 = v8->f0x10_64;
                if (v8 != v7) {
                    v9->f0x10_64 = v11;
                } else {
                    v6->f0x20_64 = v11;
                }
                if ((uint64_t)v8 == v6->f0x18_64) {
                    v6->f0x18_64 = (uint64_t)v9;
                }
            }
        L_b24:
            v12 = sub_14100c6c0(v2) + 40;
            *(uint32_u *)v12 = *(uint32_u *)v12 - 1;
            v13 = v2->f0x18_64;
            if ((uint64_t)v2 != v4->f0x38_64) {
                v3->f0x18_64 = v13;
            } else {
                v4->f0x38_64 = v13;
            }
            if (v2 == NULL) goto continue_b9;
            sub_14100bd70(v2);
            AK__MemoryMgr__Free(5) /* likely */;
            goto continue_b9;
        continue_14104acd3:
            v14 = (struct s_14104ac80_34 *)v2->f0x18_64;
            v3 = v2;
            v2 = v14;
        }
        v15 = (struct s_14104ac80_32 *)a1->f0x20_64;
        if (v15 == NULL) goto continue_b9;
        v16 = v15->f0x10_64;
        if (v16 == 0) {
            a1->f0x18_64 = 0;
            v16 = 0;
        }
        a1->f0x20_64 = v16;
        v15->f0x10_64 = 0;
    continue_b9:
        v1 = (struct s_14104ac80_32 *)a1->f0x20_64;
    } while (v1 != NULL);
    a1->f0x28_32 = 0;
    return;
}
