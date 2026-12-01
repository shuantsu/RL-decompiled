/* sub_1415421a0 @ 0x1415421a0
 * 246 bytes, 9 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415421ce sub_141517940
 *   0x1415421df sub_1414d64f0
 *   0x141542202 sub_1414fee50
 *   0x14154221c sub_1413c4ca0
 *   0x141542246 sub_1414e0ce0
 *   0x141542256 sub_1413c5580
 *   0x14154225f sub_1414d8660
 *   0x141542277 sub_1415147e0
 * tail calls:
 *   sub_1414d8660
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142019ef4 "onData"
 * interface:
 *   signature: void sub_1415421a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415421a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414d64f0_0 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_1414fee50_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415421a0_1) == 240, "");

struct s_1414d64f0_1; /* likely: accessed elsewhere (types.h) */

struct s_1414d64f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414fee50_0; /* likely: accessed elsewhere (types.h) */

struct s_1415421a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1248];
    uint64_t f0x4e0_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415421a0_32) == 1256, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415421a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415421a0_33) == 28, "");

struct s_1415421a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415421a0_34) == 28, "");

// 0x1415421a0 sub_1415421a0 (246 bytes)
// likely: that there is no result (heuristic)
void sub_1415421a0(void *a1, struct s_1415421a0_1 *a2, struct s_1414d64f0_1 *a3)
{
    struct s_1414d64f0_0 *v1;
    uint32_t v2, v5;
    struct s_1415421a0_33 *v3;
    struct s_1415421a0_34 *v4;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    a2->f0x8_64 = a2->f0x8_64 + 32;
    if (a2->f0x8_64 >= a2->f0x18_64) {
        sub_141517940((void *)a2 + 8);
    }
    v1 = (struct s_1414d64f0_0 *)a2->f0x8_64;
    if (v1 != NULL) {
        sub_1414d64f0(v1, a3);
    }
    v2 = (a2->f0x30_32 << 5) - 32 + (uint32_t)((a2->f0x8_64 - a2->f0x10_64) >> 5);
    v3 = (struct s_1415421a0_33 *)sub_1413c4ca0(*(uint64_u *)(sub_1414fee50(a2->f0xe8_64) + 1248), "onData", 6, 0);
    shadow_0 = (uint64_t)v3;
    v3->f0x18_32 = v3->f0x18_32 + 1;
    sub_1414e0ce0(a2, a1 == NULL ? 0 : (uint64_t)a1 + 32, &shadow_0, 1, v2);
    v4 = (struct s_1415421a0_34 *)shadow_0;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_1413c5580(v4);
    }
    sub_1414d8660(a2->f0x8_64);
    a2->f0x8_64 = a2->f0x8_64 - 32;
    if (a2->f0x8_64 < a2->f0x10_64) {
        sub_1415147e0((void *)a2 + 8);
    }
    sub_1414d8660(a3); return;
}
