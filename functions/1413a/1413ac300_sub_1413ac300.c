/* sub_1413ac300 @ 0x1413ac300
 * 259 bytes, 6 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ac326 EnterCriticalSection (import)
 *   0x1413ac378 sub_1413abdd0
 *   0x1413ac3e7 LeaveCriticalSection (import)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142530528 g_142530528 read 8
 * interface:
 *   signature: i64@rax sub_1413ac300(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413ab060_0 (likely: the first parameter of 20 functions, structs.tsv)
 */
struct s_1413ac300_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[1792];
    uint64_t f0x720_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ac300_0) == 1832, "");

struct s_1413ac300_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64; /* struct s_1413ac300_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ac300_32) == 64, "");

struct s_1413ac300_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_1413ac300_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ac300_33) == 24, "");

struct s_1413ac300_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1413ac300_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ac300_34) == 16, "");

// 0x1413ac300 sub_1413ac300 (259 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1413ac300(struct s_1413ac300_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v4, v8, v9;
    struct s_1413ac300_32 *v5;
    void *v6;
    struct s_1413ac300_33 *v7;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = *(uint64_u *)&g_142530528 + 2184;
    EnterCriticalSection(v1) /* likely */;
    v2 = (a2 + 1) << ((uint8_t)a1->f0x18_64 & 0x1f);
    v3 = a2;
    v4 = v2 << 2;
    v5 = (struct s_1413ac300_32 *)sub_1413abdd0(a1, v3, ((v4 > 4096 ? v4 : 4096) + 4095) & 0xfffffffffffff000, 4096, 0, shadow_1);
    if (v5 == NULL) {
        v6 = NULL;
        LeaveCriticalSection(v1) /* likely */;
        return v6;
    }
    v7 = (struct s_1413ac300_33 *)v5->f0x38_64;
    v8 = v5->f0x30_64 / v2;
    v9 = (uint64_t)a1 + 1640 + (v3 << 4);
    while (v8 != 0) {
        v7->f0x10_64 = (uint64_t)v5;
        v7->f0x0_64 = *(uint64_u *)v9;
        v7->f0x8_64 = v9;
        *(ptr_u *)(*(uint64_u *)v9 + 8) = v7;
        *(ptr_u *)v9 = v7;
        v7 = (void *)v7 + v2;
        v8 = v8 - 1;
    }
    a1->f0x720_64 = a1->f0x720_64 + v5->f0x30_64;
    v6 = (void *)v5->f0x38_64;
    LeaveCriticalSection(v1) /* likely */;
    return v6;
}
