/* sub_1407ea6d0 @ 0x1407ea6d0
 * 449 bytes, 22 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407ea6f4 sub_1407c5280
 *   0x1407ea7a7 sub_1407ea6d0
 *   0x1407ea829 memcpy (import)
 *   0x1407ea849 sub_1402d7bd0
 *   0x1407ea87e sub_140324c10
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1407ea6d0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407ea6d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint16_t f0x8_16;
    uint8_t _pad_0xa[134];
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ea6d0_0) == 160, "");

struct s_1407ea6d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1407ea6d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ea6d0_32) == 32, "");

struct s_1407ea6d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ea6d0_33) == 252, "");

// 0x1407ea6d0 sub_1407ea6d0 (449 bytes)
// likely: that there is no result (heuristic)
void sub_1407ea6d0(struct s_1407ea6d0_0 *a1, int32_t a2)
{
    uint64_t v1, v4, v5, v9, v11, v17, v19;
    struct s_1407ea6d0_32 *v2;
    struct s_1407ea6d0_33 *v3;
    int32_t v6, v8, v12, v13, v15, v16, v18;
    void *v7;
    uint32_t v10, v14;

    v1 = a2;
    v2 = (struct s_1407ea6d0_32 *)sub_1407c5280(a1->f0x0_64 + 432, a1->f0x8_16);
    if (v2 != NULL) {
        v3 = (struct s_1407ea6d0_33 *)v2->f0x18_64;
        if (v3 != NULL) {
            v4 = (v1 << 5) + a1->f0x90_64;
            if ((int32_t)v3->f0xf8_32 >= 1) {
                v5 = 0;
                v6 = 0;
                do {
                    v7 = (void *)(v3->f0xf0_64 + v5);
                    v8 = *(uint32_u *)(v7 + 152) - 1;
                    if (v8 < 0) goto continue_b10;
                    v9 = (int64_t)v8 << 5;
                    v10 = v8;
                    do {
                        v11 = *(uint64_u *)(v7 + 144) + v9;
                        if (((*(uint32_u *)(v11 + 20) ^ *(uint32_u *)(v4 + 20)) | (*(uint32_u *)(v11 + 16) ^ *(uint32_u *)(v4 + 16)) | (*(uint32_u *)(v11 + 12) ^ *(uint32_u *)(v4 + 12)) | (*(uint32_u *)(v11 + 8) ^ *(uint32_u *)(v4 + 8))) == 0 && *(uint32_u *)(v4 + 24) == *(uint32_u *)(v11 + 24)) {
                            sub_1407ea6d0(v7, v10) /* likely */;
                        }
                        v12 = v10 - 1;
                        v9 = v9 - 32;
                        v10 = v12;
                    } while ((int32_t)v10 > -1);
                continue_b10:
                    v13 = v6 + 1;
                    v5 = v5 + 176;
                    v6 = v13;
                } while (v6 < (int32_t)v3->f0xf8_32);
                v1 = (uint32_t)a2;
            }
        }
    }
    v14 = a1->f0x98_32;
    v15 = v14 - (uint32_t)v1 - 1;
    v16 = v15 > 0 ? 1 : v15;
    if (v16 != 0) {
        v17 = a1->f0x90_64;
        memcpy(((int64_t)(int32_t)v1 << 5) + v17, ((int64_t)(int32_t)(v14 - v16) << 5) + v17, (int64_t)v16 << 5) /* likely */;
    }
    a1->f0x98_32 = a1->f0x98_32 - 1;
    v18 = (uint32_t)sub_1402d7bd0(a1->f0x98_32, a1->f0x9c_32, 32);
    if ((uint32_t)v18 != a1->f0x9c_32) {
        a1->f0x9c_32 = v18;
        v19 = a1->f0x90_64;
        if (v19 != 0 || v18 >= 1) {
            a1->f0x90_64 = sub_140324c10(v19, (uint32_t)(v18 << 5), 8) /* likely */;
        }
    }
    return;
}
