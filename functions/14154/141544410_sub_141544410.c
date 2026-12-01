/* sub_141544410 @ 0x141544410
 * 315 bytes, 20 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141544458 sub_141613380
 *   0x141544463 sub_14165ad20
 *   0x141544473 sub_1413c5580
 *   0x1415444af sub_1416413a0
 *   0x1415444c3 sub_14163b090
 *   0x1415444cb sub_14163f7e0
 *   0x1415444e6 sub_141578b40
 *   0x141544520 sub_141613380
 *   0x14154452b sub_14165b0e0
 *   0x14154453b sub_1413c5580
 * tail calls:
 *   sub_141578b40
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141544410(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141544410_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141544410_2) == 24, "");

struct s_141578b40_0; /* likely: accessed elsewhere (types.h) */

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141544410_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141544410_32) == 28, "");

struct s_141544410_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141544410_33) == 24, "");

struct s_141544410_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_141544410_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141544410_34) == 152, "");

struct s_14163f7e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141544410_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141544410_35) == 28, "");

// 0x141544410 sub_141544410 (315 bytes)
// likely: that there is no result (heuristic)
void sub_141544410(uint64_t a1, struct s_141613380_2 *a2, struct s_141544410_2 *a3, struct s_141578b40_0 *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v3, v5, v10;
    struct s_141544410_32 *v2;
    struct s_141544410_33 *v4;
    uint64_t v6, v8;
    struct s_141544410_34 *v7;
    struct s_141544410_35 *v9;
    uint8_t local_18[8];
    uint64_t local_10;

    v1 = a3->f0x0_32 & 0x1f;
    if (v1 != 0) {
        if (v1 - 12 > 3 || a3->f0x10_64 != 0) {
            if (a5 == 0) {
                sub_14165ad20(a2, sub_141613380(local_18, 1063, a2));
                v2 = (struct s_141544410_32 *)local_10;
                v3 = v2->f0x18_32;
                v2->f0x18_32 = v3 - 1;
                if (v3 != 1) {
                    return;
                }
                sub_1413c5580(v2);
                return;
            }
            v4 = (struct s_141544410_33 *)a6;
            v5 = v4->f0x0_32 & 0x1f;
            if (v5 == 0 || (v5 - 12 <= 3 && v4->f0x10_64 == 0)) {
                sub_141578b40(a4, 0); return;
            }
            v6 = a3->f0x10_64;
            v7 = (struct s_141544410_34 *)sub_1416413a0(a2, v4);
            if (v7 == NULL) {
                v8 = 0;
                sub_141578b40(a4, v8);
                return;
            }
            for (;;) {
                if (sub_14163f7e0(sub_14163b090(v7)) == v6) break;
                v7 = (struct s_141544410_34 *)v7->f0x90_64;
                if (v7 == NULL) {
                    v8 = 0;
                    sub_141578b40(a4, v8);
                    return;
                }
            }
            v8 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            sub_141578b40(a4, v8);
            return;
        }
    }
    sub_14165b0e0(a2, sub_141613380(local_18, 1009, a2));
    v9 = (struct s_141544410_35 *)local_10;
    v10 = v9->f0x18_32;
    v9->f0x18_32 = v10 - 1;
    if (v10 != 1) {
        return;
    }
    sub_1413c5580(v9);
    return;
}
