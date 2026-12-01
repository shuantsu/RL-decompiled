/* sub_1407ccfd0 @ 0x1407ccfd0
 * 304 bytes, 20 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407cd047 sub_1402d7bd0
 *   0x1407cd068 sub_140324c10
 *   0x1407cd0a4 sub_1407c5280
 *   0x1407cd0e7 sub_1407ccfd0
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1407ccfd0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407ccfd0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ccfd0_1) == 16, "");

struct s_1407ccfd0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint16_t f0x8_16;
    uint8_t _pad_0xa[134];
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ccfd0_0) == 156, "");

struct s_1407ccfd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1407ccfd0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ccfd0_32) == 32, "");

struct s_1407ccfd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ccfd0_33) == 252, "");

// 0x1407ccfd0 sub_1407ccfd0 (304 bytes)
// likely: that there is no result (heuristic)
void sub_1407ccfd0(struct s_1407ccfd0_0 *a1, struct s_1407ccfd0_1 *a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v8, v9;
    int32_t v2, v5, v6, v7, v10, v13, v14;
    struct s_1407ccfd0_32 *v11;
    struct s_1407ccfd0_33 *v12;

    if ((int32_t)a1->f0x98_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = a1->f0x90_64 + v1;
            v4 = *(uint64_u *)v3;
            if (a3 == 0) {
                if (v4 != 0) goto continue_b11;
            } else if (v4 == 0) goto continue_b11;
            v5 = a2->f0x8_32;
            v6 = a2->f0xc_32;
            v7 = v5 + 1;
            a2->f0x8_32 = v7;
            if (v7 > v6) {
                v8 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v6, 8);
                a2->f0xc_32 = v8;
                v9 = a2->f0x0_64;
                if (v9 != 0 || (int32_t)v8 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v9, (uint32_t)(v8 << 3), 8) /* likely */;
                }
            }
            *(uint64_u *)(a2->f0x0_64 + ((int64_t)v5 << 3)) = v3;
        continue_b11:
            v10 = v2 + 1;
            v1 = v1 + 32;
            v2 = v10;
        } while (v2 < (int32_t)a1->f0x98_32);
    }
    v11 = (struct s_1407ccfd0_32 *)sub_1407c5280(a1->f0x0_64 + 432, a1->f0x8_16);
    if (v11 == NULL) {
        return;
    }
    v12 = (struct s_1407ccfd0_33 *)v11->f0x18_64;
    if (v12 != NULL) {
        if ((int32_t)v12->f0xf8_32 >= 1) {
            v13 = 0;
            do {
                sub_1407ccfd0((int64_t)v13 * 176 + v12->f0xf0_64, a2, a3) /* likely */;
                v14 = v13 + 1;
                v13 = v14;
            } while (v13 < (int32_t)v12->f0xf8_32);
        }
    }
    return;
}
