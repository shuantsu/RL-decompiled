/* sub_140ee90e0 @ 0x140ee90e0
 * 254 bytes, 15 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ee9104 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140ee9116 sub_1402d4220
 *   0x140ee9131 wcslen (import)
 *   0x140ee9160 sub_140324c10
 *   0x140ee917e memcpy (import)
 *   0x140ee9193 sub_140324820
 *   0x140ee91aa sub_140f08b90
 *   0x140ee91bf sub_140324820
 *   0x140ee91c5 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_140ee90e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ef0ac0; /* likely: a class, its layout is in types.h; fields used here: f0x58_8, f0x60_32 */

struct s_140ee90e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee90e0_32) == 12, "");

// 0x140ee90e0 sub_140ee90e0 (254 bytes)
// likely: that there is no result (heuristic)
void sub_140ee90e0(struct class_141ef0ac0 *a1)
{
    struct s_140ee90e0_32 *v1;
    void *v2;
    uint64_t v3, v4, v5, v6;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t local_18;
    uint64_t local_10;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = (struct s_140ee90e0_32 *)sub_1402d4220((void *)a1 + 24, &local_18, (void *)a1 + 56);
    if (v1->f0x8_32 == 0) {
        v2 = (void *)&g_141a682c0;
        v3 = 0;
    } else {
        v2 = (void *)v1->f0x0_64;
        if (v2 == NULL) {
            v3 = 0;
        } else if (*(uint16_u *)v2 == 0) {
            v3 = 0;
        } else {
            v3 = (uint32_t)wcslen(v2) /* likely */ + 1;
        }
    }
    local_28 = 0;
    *(uint32_u *)local_20 = v3;
    *(uint32_u *)&local_20[4] = v3;
    if ((int32_t)v3 < 1) {
        v4 = 0;
    } else {
        v4 = sub_140324c10(0, (uint32_t)(v3 << 1), 8) /* likely */;
        local_28 = v4;
        v3 = *(uint32_u *)local_20;
    }
    if ((uint32_t)v3 != 0) {
        memcpy(v4, v2, (int64_t)(int32_t)v3 << 1) /* likely */;
    }
    local_10 = 0;
    v5 = local_18;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        local_18 = 0;
    }
    a1->f0x58_8 = 1;
    sub_140f08b90(&local_28, (void *)a1 + 72);
    *(uint64_u *)local_20 = 0;
    v6 = local_28;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    a1->f0x60_32 = a1->f0x60_32 - 1;
    return;
}
