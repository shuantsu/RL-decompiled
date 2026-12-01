/* sub_141368210 @ 0x141368210
 * 424 bytes, 21 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413682cb (indirect)
 *   0x14136838a sub_141368430
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141368210(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141368210_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_141368210_32 * */
    uint8_t _pad_0x38[32];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141368210_0) == 92, "");

struct s_141368210_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141368210_33 * */
    uint64_t f0x8_64; /* struct s_141368210_32 * */
    uint64_t f0x10_64; /* struct s_141368210_34 * */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[28];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141368210_32) == 76, "");

struct s_141368210_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141368210_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141368210_33) == 16, "");

struct s_141368210_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141368210_34) == 16, "");

// 0x141368210 sub_141368210 (424 bytes)
// likely: that there is no result (heuristic)
void sub_141368210(struct s_141368210_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    struct s_141368210_32 *v2, *v9;
    uint32_t v3, v4, v5, v6, v7, v8;
    void *v10;

    v1 = a3;
    v2 = (struct s_141368210_32 *)a1->f0x30_64;
    v3 = 0;
    v4 = v1;
    for (;;) {
        v5 = v2->f0x48_32;
        if (a2 - v3 >= v5) {
            v3 = v3 + v2->f0x48_32;
            v2 = (struct s_141368210_32 *)v2->f0x8_64;
        } else if (a2 != v3) {
            v6 = v5 - a2 + v3;
            v7 = v4 > v6 ? v6 : v4;
            v8 = v2->f0x28_32;
            v2->f0x48_32 = v5 - v7;
            if (v8 != 2) {
                v2->f0x28_32 = 3;
                if (v2->f0x20_64 != 0) {
                    *(uint64_u *)(v2->f0x10_64 + 8) = v2->f0x18_64;
                    *(uint64_u *)v2->f0x18_64 = v2->f0x10_64;
                    v2->f0x10_64 = 0xffffffffffffffff;
                    v2->f0x18_64 = 0xffffffffffffffff;
                    v2->f0x20_64 = 0;
                }
            }
            v4 = v4 - v7;
            v3 = v3 + v2->f0x48_32;
            v2 = (struct s_141368210_32 *)v2->f0x8_64;
        } else {
            if (v4 < v5) {
                v2->f0x48_32 = v2->f0x48_32 - v4;
                if (v2->f0x28_32 == 2) break;
                v2->f0x28_32 = 3;
                if (v2->f0x20_64 == 0) break;
                *(uint64_u *)(v2->f0x10_64 + 8) = v2->f0x18_64;
                *(uint64_u *)v2->f0x18_64 = v2->f0x10_64;
                v2->f0x10_64 = 0xffffffffffffffff;
                v2->f0x18_64 = 0xffffffffffffffff;
                v2->f0x20_64 = 0;
                break;
            }
            v9 = (struct s_141368210_32 *)v2->f0x8_64;
            *(ptr_u *)(v2->f0x0_64 + 8) = v9;
            *(uint64_u *)v2->f0x8_64 = v2->f0x0_64;
            v2->f0x0_64 = 0xffffffffffffffff;
            v2->f0x8_64 = 0xffffffffffffffff;
            if (v2->f0x20_64 != 0) {
                *(uint64_u *)(v2->f0x10_64 + 8) = v2->f0x18_64;
                *(uint64_u *)v2->f0x18_64 = v2->f0x10_64;
                v2->f0x10_64 = 0xffffffffffffffff;
                v2->f0x18_64 = 0xffffffffffffffff;
                v2->f0x20_64 = 0;
            }
            v10 = *(ptr_u *)&g_14251f348;
            VCALL(v10, 12)(v10, v2, v2, v5) /* likely */;
            v4 = v4 - v5;
            v2 = v9;
        }
        if (v4 == 0) break;
        if ((uint64_t)v2 == (uint64_t)a1 + 40) break;
    }
    sub_141368430((void *)a1 + 64, a2, v1);
    if (a2 < a1->f0x58_32) {
        a1->f0x58_32 = a2;
    }
    return;
}
