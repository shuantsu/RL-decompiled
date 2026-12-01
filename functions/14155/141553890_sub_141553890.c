/* sub_141553890 @ 0x141553890
 * 232 bytes, 13 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415538c5 sub_141625d40
 *   0x141553913 sub_141625d40
 *   0x141553927 sub_1413c4ac0
 *   0x14155393a sub_141622670
 *   0x141553954 sub_1413c5580
 *   0x14155396e sub_1413c5580
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141553890(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141625d40_0; /* likely: accessed elsewhere (types.h) */

struct s_141553890_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141553890_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141553890_1) == 24, "");

struct s_141622670_0; /* likely: accessed elsewhere (types.h) */

struct s_141553890_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_141553890_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141553890_32) == 512, "");

struct s_141553890_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141553890_33) == 92, "");

struct s_141553890_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141553890_34) == 28, "");

struct s_141553890_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141553890_35) == 28, "");

// 0x141553890 sub_141553890 (232 bytes)
// likely: that there is no result (heuristic)
void sub_141553890(uint64_t a1, struct s_141553890_1 *a2, struct s_141625d40_0 *a3, struct s_141622670_0 *a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1;
    struct s_141553890_33 *v2, *v3;
    uint32_t v4, v6, v7, v9, v11;
    void *v5;
    struct s_141553890_34 *v8;
    struct s_141553890_35 *v10;
    uint64_t local_18;
    uint64_t local_10;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = a2->f0x10_64 + 504;
    v2 = *(ptr_u *)v1;
    local_18 = (uint64_t)v2 + 64;
    v2->f0x58_32 = v2->f0x58_32 + 1;
    if (*(uint8_t *)sub_141625d40(a3, shadow_1, &local_18) != 0) {
        v3 = *(ptr_u *)v1;
        local_10 = (uint64_t)v3 + 64;
        v4 = a5;
        v3->f0x58_32 = v3->f0x58_32 + 1;
        if (v4 == 0) {
            sub_141622670(a4, &local_18);
        } else {
            v5 = (void *)a6;
            v6 = 0;
            for (;;) {
                if (*(uint8_t *)sub_141625d40(v5 + ((uint64_t)v6 << 5), shadow_1, &local_10) == 0) break;
                sub_1413c4ac0(&local_18, &local_10);
                v7 = v6 + 1;
                if (v7 >= v4) {
                    sub_141622670(a4, &local_18);
                    break;
                }
                v6 = v7;
            }
        }
        v8 = (struct s_141553890_34 *)local_10;
        v9 = v8->f0x18_32;
        v8->f0x18_32 = v9 - 1;
        if (v9 == 1) {
            sub_1413c5580(v8);
        }
    }
    v10 = (struct s_141553890_35 *)local_18;
    v11 = v10->f0x18_32;
    v10->f0x18_32 = v11 - 1;
    if (v11 == 1) {
        sub_1413c5580(v10);
    }
    return;
}
