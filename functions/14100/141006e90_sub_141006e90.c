/* sub_141006e90 @ 0x141006e90
 * 384 bytes, 26 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141006f56 (indirect)
 *   0x141006ff0 (indirect)
 * structure: 14 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f176f8 slot 44, class_141f17a40 slot 44, class_141f17d80 slot 44, class_141f1a790 slot 44, class_141f1b9b0 slot 44, class_141f1c5e8 slot 44, class_141f1c930 slot 44, class_141f1dd40 slot 44, … (22 in all)
 * vtable slots:
 *   slot 44 of 0x141f176f8 vtable_141f176f8 [code]
 *   slot 44 of 0x141f17a40 vtable_141f17a40 [code]
 *   slot 44 of 0x141f17d80 vtable_141f17d80 [code]
 *   slot 44 of 0x141f1a790 vtable_141f1a790 [code]
 *   slot 44 of 0x141f1b9b0 vtable_141f1b9b0 [code]
 *   slot 44 of 0x141f1c5e8 vtable_141f1c5e8 [code]
 *   slot 44 of 0x141f1c930 vtable_141f1c930 [code]
 *   slot 44 of 0x141f1dd40 vtable_141f1dd40 [code]
 *   slot 44 of 0x141f1e098 vtable_141f1e098 [code]
 *   slot 44 of 0x141f1e3f0 vtable_141f1e3f0 [code]
 *   slot 44 of 0x141f1e680 vtable_141f1e680 [code]
 *   slot 44 of 0x141f1e9d8 vtable_141f1e9d8 [code]
 *   slot 44 of 0x141f1ed40 vtable_141f1ed40 [code]
 *   slot 44 of 0x141f1f0a0 vtable_141f1f0a0 [code]
 *   slot 44 of 0x141f1f590 vtable_141f1f590 [code]
 *   slot 44 of 0x141f20220 vtable_141f20220 [code]
 * interface:
 *   signature: void sub_141006e90(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141006e90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[176];
    uint64_t f0xb8_64; /* struct s_141006e90_34 * */
    uint64_t f0xc0_64; /* struct s_141006e90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141006e90_0) == 200, "");

struct s_141006e90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141006e90_32) == 12, "");

struct s_141006e90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141006e90_33) == 32, "");

struct s_141006e90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141006e90_34) == 32, "");

// 0x141006e90 sub_141006e90 (384 bytes)
// likely: that there is no result (heuristic)
void sub_141006e90(struct s_141006e90_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct s_141006e90_32 *v1;
    uint64_t v2, v6, v8, v12, v14;
    struct s_141006e90_33 *v3;
    void *v4, *v10;
    uint8_t v5, v11;
    uint32_t v7, v13;
    struct s_141006e90_34 *v9;

    v1 = (struct s_141006e90_32 *)a1->f0xc0_64;
    if (v1 != NULL) {
        v2 = v1->f0x0_64;
        if (v2 != ((uint64_t)v1->f0x8_32 << 4) + v2) {
            do {
                v3 = *(ptr_u *)(v2 + 8);
                v4 = (void *)v3->f0x18_64;
                if (v4 == NULL) goto continue_b12;
                v5 = *(uint8_t *)v4;
                v6 = 0;
                for (;;) {
                    v7 = v6 + 1;
                    if (*(uint8_t *)(v4 + v7) == (uint8_t)a2) break;
                    if (v7 >= v5) goto continue_b12;
                    v6 = v7;
                }
                v8 = (((uint64_t)v5 + 8) & 0xfffffff8) + ((uint64_t)(uint32_t)v6 << 4) + (uint64_t)v4;
                if (v8 == 0) goto continue_b12;
                if (f32_lessgreater(0.0f, *(float_u *)v8) || *(uint64_u *)(v8 + 8) != 0) {
                    VCALL(a1, 43)(a1, a2, v3->f0x10_64, 0, 0, 4, 0) /* likely */;
                }
            continue_b12:
                v2 = v2 + 16;
            } while (v2 != ((uint64_t)v1->f0x8_32 << 4) + v1->f0x0_64);
        }
    }
    v9 = (struct s_141006e90_34 *)a1->f0xb8_64;
    if (v9 == NULL) {
        return;
    }
    v10 = (void *)v9->f0x18_64;
    if (v10 == NULL) {
        return;
    }
    v11 = *(uint8_t *)v10;
    v12 = 0;
    for (;;) {
        v13 = v12 + 1;
        if (*(uint8_t *)(v10 + v13) == (uint8_t)a2) break;
        if (v13 >= v11) {
            return;
        }
        v12 = v13;
    }
    v14 = (((uint64_t)v11 + 8) & 0xfffffff8) + ((uint64_t)(uint32_t)v12 << 4) + (uint64_t)v10;
    if (v14 != 0) {
        if (f32_lessgreater(0.0f, *(float_u *)v14) || *(uint64_u *)(v14 + 8) != 0) {
            VCALL(a1, 43)(a1, a2, 0, 0, 0, a3, a4) /* likely */;
        }
    }
    return;
}
