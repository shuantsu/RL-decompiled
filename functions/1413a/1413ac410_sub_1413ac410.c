/* sub_1413ac410 @ 0x1413ac410
 * 307 bytes, 13 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ac44e sub_1413ac0b0
 *   0x1413ac4be EnterCriticalSection (import)
 *   0x1413ac4e1 sub_1413abdd0
 *   0x1413ac4f0 LeaveCriticalSection (import)
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142530528 g_142530528 read 8
 * interface:
 *   signature: i64@rax sub_1413ac410(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413ab060_0 (likely: the first parameter of 20 functions, structs.tsv)
 */
struct s_1413ac410_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1776];
    uint64_t f0x6f0_64;
    uint8_t _pad_0x6f8[24];
    uint64_t f0x710_64;
    uint8_t _pad_0x718[16];
    uint64_t f0x728_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ac410_0) == 1840, "");

struct s_1413ac410_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ac410_32) == 64, "");

struct s_1413ac410_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ac410_33) == 64, "");

// 0x1413ac410 sub_1413ac410 (307 bytes)
// likely: the result (heuristic)
uint64_t sub_1413ac410(struct s_1413ac410_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v3, v4, v5, v7;
    struct s_1413ac410_32 *v2;
    struct s_1413ac410_33 *v6;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x710_64;
    shadow_0 = 0;
    if (v1 != 0 && a2 >= v1) {
        do {
            v2 = (struct s_1413ac410_32 *)sub_1413ac0b0(a1, a2, a3, &shadow_0);
            if (v2 != NULL) {
                a1->f0x728_64 = a1->f0x728_64 + v2->f0x30_64;
                return v2->f0x38_64;
            }
        } while (shadow_0 != (uint8_t)(uint64_t)v2);
    }
    v3 = a1->f0x6f0_64;
    shadow_0 = 0;
    v4 = (v3 - 1 + ((a3 - 1 + a2) & -a3)) / v3 * v3;
    for (;;) {
        v5 = *(uint64_u *)&g_142530528 + 2184;
        EnterCriticalSection(v5) /* likely */;
        v6 = (struct s_1413ac410_33 *)sub_1413abdd0(a1, 9, v4, a3, 0, &shadow_0);
        LeaveCriticalSection(v5) /* likely */;
        if (v6 != NULL) {
            a1->f0x728_64 = a1->f0x728_64 + v6->f0x30_64;
            v7 = v6->f0x38_64;
            break;
        }
        if (shadow_0 == 0) {
            v7 = 0;
            break;
        }
    }
    return v7;
}
