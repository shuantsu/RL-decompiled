/* class_142009098::vf12 @ 0x141372ea0
 * name: class_142009098::vf12 (vtable); C name class_142009098__vf12
 * 237 bytes, 10 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141372f30 EnterCriticalSection (import)
 *   0x141372f43 sub_1413ab520
 *   0x141372f4f LeaveCriticalSection (import)
 *   0x141372f69 sub_1413ab520
 *   0x141372f7a (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142520510 g_142520510 read 8
 * class: class_142009098 (slot 12, overrides _purecall) [likely]
 * vtable slots:
 *   slot 12 of 0x142009098 vtable_142009098 [code]
 * interface:
 *   signature: void class_142009098__vf12(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413ab520_2; /* likely: accessed elsewhere (types.h) */

struct s_141372ea0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141372ea0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141372ea0_32) == 48, "");

struct s_141372ea0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[136];
    uint8_t f0xc0_8;
    uint8_t _pad_0xc1[7];
    uint64_t f0xc8_64; /* struct s_1413ab520_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141372ea0_33) == 208, "");

struct s_1413ab520_0; /* likely: accessed elsewhere (types.h) */

// 0x141372ea0 class_142009098__vf12 (237 bytes)
// likely: that there is no result (heuristic)
void class_142009098__vf12(uint64_t a1, struct s_1413ab520_2 *a2)
{
    uint64_t v1;
    void *v2, *v5;
    struct s_141372ea0_32 *v3;
    struct s_141372ea0_33 *v4;

    if (a2 == NULL) {
        return;
    }
    v1 = (uint8_t)((uint64_t)a2 >> 20);
    v2 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_142520510 + ((uint64_t)a2 >> 52 << 4) + 8) + ((uint64_t)((uint32_t)((uint64_t)a2 >> 40) & 0xfff) << 4)) + ((uint64_t)((uint32_t)((uint64_t)a2 >> 28) & 0xfff) << 4));
    v3 = *(ptr_u *)(*(uint64_u *)(v2 + (v1 << 4)) + ((uint64_t)(uint8_t)((uint64_t)a2 >> 12) << 3));
    v4 = (struct s_141372ea0_33 *)v3->f0x28_64;
    if (v4->f0xc0_8 == 0) {
        sub_1413ab520(v4->f0xc8_64, v3, a2);
    } else {
        v5 = (void *)v4 + 152;
        EnterCriticalSection(v5, v2, v1 << 1) /* likely */;
        sub_1413ab520(v4->f0xc8_64, v3, a2);
        LeaveCriticalSection(v5) /* likely */;
    }
    if ((uint64_t)a2 == v4->f0x30_64) {
        VCALL(v4, 8)(v4) /* likely */;
    }
    return;
}
