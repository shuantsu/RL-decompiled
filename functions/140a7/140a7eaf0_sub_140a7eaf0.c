/* sub_140a7eaf0 @ 0x140a7eaf0
 * 413 bytes, 21 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a7eb7a sub_140a7e9a0
 *   0x140a7eb99 (indirect)
 *   0x140a7ebb0 (indirect)
 *   0x140a7ebd1 (indirect)
 *   0x140a7ebe8 (indirect)
 *   0x140a7ec2b memcpy (import)
 *   0x140a7ec42 sub_1402d7bd0
 *   0x140a7ec68 sub_140324c10
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140a7eaf0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a7eaf0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7eaf0_0) == 16, "");

struct s_140a7eaf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7eaf0_32) == 12, "");

struct s_140a7eaf0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7eaf0_33) == 16, "");

struct s_140a7eaf0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7eaf0_34) == 16, "");

// 0x140a7eaf0 sub_140a7eaf0 (413 bytes)
// likely: that there is no result (heuristic)
void sub_140a7eaf0(struct s_140a7eaf0_0 *a1, int32_t a2, uint64_t a3)
{
    uint64_t v1, v3, v4, v5, v6, v19, v21;
    int32_t v2, v17, v18, v20;
    void *v7, *v8;
    struct s_140a7eaf0_32 *v9;
    struct s_140a7eaf0_33 *v10;
    uint32_t v11, v12, v14, v15, v16;
    struct s_140a7eaf0_34 *v13;
    uint64_t local_38;
    uint64_t local_30;

    v1 = a2;
    v2 = a3 + v1;
    v3 = v1 << 5;
    if (a2 < v2) {
        v4 = v3;
        v5 = v2 - v1;
        do {
            v6 = a1->f0x0_64 + v4;
            v7 = *(ptr_u *)(v6 + 8);
            if (v7 != NULL) {
                v8 = (void *)(v6 + 24);
                v9 = *(ptr_u *)v8;
                if (v9 != NULL) {
                    v9->f0x8_32 = v9->f0x8_32 + 1;
                }
                local_38 = *(uint64_u *)(v6 + 16);
                v10 = *(ptr_u *)v8;
                local_30 = (uint64_t)v10;
                sub_140a7e9a0(v7 + 344, &local_38);
                if (v10 != NULL) {
                    v11 = v10->f0x8_32;
                    v10->f0x8_32 = v11 - 1;
                    if (v11 == 1) {
                        VCALL(v10, 0)(v10) /* likely */;
                        v12 = v10->f0xc_32;
                        v10->f0xc_32 = v12 - 1;
                        if (v12 == 1) {
                            VCALL(v10, 1)(v10) /* likely */;
                        }
                    }
                }
            }
            v13 = *(ptr_u *)(v6 + 24);
            if (v13 == NULL) goto continue_b13;
            v14 = v13->f0x8_32;
            v13->f0x8_32 = v14 - 1;
            if (v14 != 1) goto continue_b13;
            VCALL(v13, 0)(v13) /* likely */;
            v15 = v13->f0xc_32;
            v13->f0xc_32 = v15 - 1;
            if (v15 == 1) {
                VCALL(v13, 1)(v13) /* likely */;
            }
        continue_b13:
            v4 = v4 + 32;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    v16 = a1->f0x8_32;
    v17 = v16 - a2 - (uint32_t)a3;
    v18 = (int32_t)a3 <= v17 ? (uint32_t)a3 : (uint32_t)v17;
    if (v18 != 0) {
        v19 = a1->f0x0_64;
        memcpy(v19 + v3, ((int64_t)(int32_t)(v16 - v18) << 5) + v19, (int64_t)v18 << 5) /* likely */;
    }
    a1->f0x8_32 = a1->f0x8_32 - (uint32_t)a3;
    v20 = (uint32_t)sub_1402d7bd0(a1->f0x8_32, a1->f0xc_32, 32);
    if ((uint32_t)v20 != a1->f0xc_32) {
        a1->f0xc_32 = v20;
        v21 = a1->f0x0_64;
        if (v21 != 0 || v20 >= 1) {
            a1->f0x0_64 = sub_140324c10(v21, (uint32_t)(v20 << 5), 8) /* likely */;
        }
    }
    return;
}
