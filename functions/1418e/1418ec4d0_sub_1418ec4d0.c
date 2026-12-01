/* sub_1418ec4d0 @ 0x1418ec4d0
 * 312 bytes, 27 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418ec542 sub_14177bfe0
 *   0x1418ec591 sub_14177bfe0
 *   0x1418ec5d8 sub_14177bfe0
 * structure: 16 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1418ec4d0(i32 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418ec4d0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1418ec4d0_32 * */
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[16];
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ec4d0_3) == 37, "");

struct s_1418ec4d0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ec4d0_32) == 16, "");

struct s_1418ec4d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ec4d0_33) == 17, "");

struct s_1418ec4d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ec4d0_34) == 17, "");

// 0x1418ec4d0 sub_1418ec4d0 (312 bytes)
// likely: that there is no result (heuristic)
void sub_1418ec4d0(uint32_t a1, void *a2, uint32_t a3, struct s_1418ec4d0_3 *a4)
{
    struct s_1418ec4d0_32 *v1;
    void *v2;
    uint32_t v3, v4, v6, v8;
    struct s_1418ec4d0_34 *v5;
    uint64_t v7;
    struct s_1418ec4d0_33 *v9;
    uint8_t v10;

    v1 = (struct s_1418ec4d0_32 *)a4->f0x0_64;
    v2 = (void *)a4->f0x8_64;
    v3 = a1;
    if (a3 == 0) {
        if (a4->f0x10_32 == 0) {
            if (a1 == 0) {
                return;
            }
            do {
                v4 = *(uint32_u *)a2;
                if (v4 == -1) goto continue_b25;
                v5 = *(ptr_u *)(v2 + ((uint64_t)v4 << 3));
                a2 = a2 + 4;
                if ((v5->f0x10_8 & 1) != 0) goto continue_b25;
                if (v1->f0x4_32 == v1->f0x0_32) {
                    sub_14177bfe0(v1, 1);
                }
                *(ptr_u *)(v1->f0x8_64 + ((uint64_t)v1->f0x4_32 << 3)) = v5;
                v1->f0x4_32 = v1->f0x4_32 + 1;
            continue_b25:
                v3 = v3 - 1;
            } while (v3 != 0);
        } else {
            if (a1 == 0) {
                return;
            }
            do {
                v6 = *(uint32_u *)a2;
                if (v6 == -1) goto continue_b17;
                v7 = *(uint64_u *)(v2 + ((uint64_t)v6 << 3));
                if (v1->f0x4_32 == v1->f0x0_32) {
                    sub_14177bfe0(v1, 1);
                }
                *(uint64_u *)(v1->f0x8_64 + ((uint64_t)v1->f0x4_32 << 3)) = v7;
                v1->f0x4_32 = v1->f0x4_32 + 1;
                a2 = a2 + 4;
            continue_b17:
                v3 = v3 - 1;
            } while (v3 != 0);
        }
    } else {
        if (a1 == 0) {
            return;
        }
        do {
            v8 = *(uint32_u *)a2;
            if (v8 == -1) goto continue_b9;
            v9 = *(ptr_u *)(v2 + ((uint64_t)v8 << 3));
            a2 = a2 + 4;
            if (a4->f0x10_32 == 0 && (v9->f0x10_8 & 1) != 0) goto continue_b9;
            v10 = a4->f0x24_8;
            if (v1->f0x4_32 == v1->f0x0_32) {
                sub_14177bfe0(v1, 1);
            }
            *(uint64_u *)(v1->f0x8_64 + ((uint64_t)v1->f0x4_32 << 3)) = v10 | (uint64_t)v9;
            v1->f0x4_32 = v1->f0x4_32 + 1;
        continue_b9:
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    return;
}
