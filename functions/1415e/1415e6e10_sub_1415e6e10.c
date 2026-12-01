/* sub_1415e6e10 @ 0x1415e6e10
 * 167 bytes, 9 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415e6e54 sub_1416253e0
 *   0x1415e6e79 (indirect)
 *   0x1415e6e97 sub_1416229e0
 *   0x1415e6ea7 sub_1413c5580
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142535420 g_142535420 read 8
 *   0x142535428 g_142535428 read 4
 * interface:
 *   signature: void sub_1415e6e10(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415e6e10_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e6e10_2) == 24, "");

struct s_1415e6e10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415e6e10_32 * */
    uint8_t _pad_0x18[152];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e6e10_1) == 177, "");

struct s_1415e6e10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1415e6e10_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e6e10_32) == 512, "");

struct s_1415e6e10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e6e10_33) == 92, "");

struct s_1416253e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415e6e10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e6e10_34) == 177, "");

struct s_1416229e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415e6e10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e6e10_35) == 28, "");

// 0x1415e6e10 sub_1415e6e10 (167 bytes)
// likely: that there is no result (heuristic)
void sub_1415e6e10(uint64_t a1, struct s_1415e6e10_1 *a2, struct s_1415e6e10_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v5;
    struct s_1415e6e10_32 *v2;
    struct s_1415e6e10_33 *v3;
    uint32_t v4, v7;
    struct s_1415e6e10_35 *v6;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint8_t local_10;

    v1 = a3->f0x10_64;
    local_28 = (uint64_t)a2;
    local_20 = a4;
    v2 = (struct s_1415e6e10_32 *)a2->f0x10_64;
    v3 = (struct s_1415e6e10_33 *)v2->f0x1f8_64;
    local_18 = (uint64_t)v3 + 64;
    v3->f0x58_32 = v3->f0x58_32 + 1;
    v4 = a5;
    local_10 = 0;
    if (v4 == 0) {
        v5 = ((uint64_t)v2 & 0xffffffffffffff00) | 0;
    } else {
        v5 = sub_1416253e0(a6);
        local_10 = v5;
    }
    if (a2->f0xb0_8 == 0) {
        ((fn_t)*(uint64_u *)&g_142535420)(*(int32_u *)&g_142535428 + v1, &local_18, (uint8_t)v5) /* likely */;
    }
    if (*(uint8_t *)(local_28 + 176) == 0) {
        sub_1416229e0(local_20, &local_18);
    }
    v6 = (struct s_1415e6e10_35 *)local_18;
    v7 = v6->f0x18_32;
    v6->f0x18_32 = v7 - 1;
    if (v7 == 1) {
        sub_1413c5580(v6);
    }
    return;
}
