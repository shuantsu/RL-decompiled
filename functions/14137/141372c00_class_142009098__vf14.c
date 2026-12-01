/* class_142009098::vf14 @ 0x141372c00
 * name: class_142009098::vf14 (vtable); C name class_142009098__vf14
 * 214 bytes, 3 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141372c89 EnterCriticalSection (import)
 *   0x141372c99 sub_1413ab470
 *   0x141372ca4 LeaveCriticalSection (import)
 * tail calls:
 *   sub_1413ab470
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142520510 g_142520510 read 8
 * class: class_142009098 (slot 14, overrides _purecall) [likely]
 * vtable slots:
 *   slot 14 of 0x142009098 vtable_142009098 [code]
 * interface:
 *   signature: i64@rax class_142009098__vf14(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141372c00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141372c00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141372c00_32) == 48, "");

struct s_141372c00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint8_t f0xc0_8;
    uint8_t _pad_0xc1[7];
    uint64_t f0xc8_64; /* struct s_1413ab470_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141372c00_33) == 208, "");

struct s_1413ab470_0; /* likely: accessed elsewhere (types.h) */

// 0x141372c00 class_142009098__vf14 (214 bytes)
// likely: the result (heuristic)
uint64_t class_142009098__vf14(uint64_t a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v7;
    struct s_141372c00_32 *v4;
    struct s_141372c00_33 *v5;
    void *v6;

    v1 = (uint32_t)(a2 >> 40) & 0xfff;
    v2 = (uint32_t)(a2 >> 28) & 0xfff;
    v3 = (uint8_t)(a2 >> 20);
    v4 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_142520510 + (a2 >> 52 << 4) + 8) + (v1 << 4)) + (v2 << 4)) + (v3 << 4)) + ((uint64_t)(uint8_t)(a2 >> 12) << 3));
    v5 = (struct s_141372c00_33 *)v4->f0x28_64;
    if (v5->f0xc0_8 == 0) {
        return sub_1413ab470(v5->f0xc8_64, a3);
    }
    v6 = (void *)v5 + 152;
    EnterCriticalSection(v6, v3 << 1, v2 << 1, v1 << 1) /* likely */;
    v7 = sub_1413ab470(v5->f0xc8_64, a3);
    LeaveCriticalSection(v6) /* likely */;
    return v7;
}
