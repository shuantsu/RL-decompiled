/* sub_140e65ea0 @ 0x140e65ea0
 * 138 bytes, 6 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e65eb1 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140e65f05 sub_1403a9c70
 *   0x140e65f18 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142512d80 g_142512d80 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141e5ee38 slot 84, class_141e5f418 slot 84, class_141e5fdb0 slot 84, class_141e9c668 slot 84, class_141ea59a8 slot 84, class_141eb2a50 slot 84, class_141ebe068 slot 84
 * vtable slots:
 *   slot 84 of 0x141e5ee38 vtable_141e5ee38 [code]
 *   slot 84 of 0x141e5f418 vtable_141e5f418 [code]
 *   slot 84 of 0x141e5fdb0 vtable_141e5fdb0 [code]
 *   slot 84 of 0x141e9c668 vtable_141e9c668 [code]
 *   slot 84 of 0x141ea59a8 vtable_141ea59a8 [code]
 *   slot 84 of 0x141eb2a50 vtable_141eb2a50 [code]
 *   slot 84 of 0x141ebe068 vtable_141ebe068 [code]
 * interface:
 *   signature: void sub_140e65ea0(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e5ee38; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0xa0_8 */

struct s_140e65ea0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e65ea0_32) == 92, "");

// 0x140e65ea0 sub_140e65ea0 (138 bytes)
// likely: that there is no result (heuristic)
void sub_140e65ea0(struct class_141e5ee38 *a1, float a2)
{
    struct s_140e65ea0_32 *v1;
    void *v2;
    uint64_t v3, v4;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12

    AK__TempAlloc__DumpTempAllocsToFile();
    if ((a1->f0xa0_8 & 1) != 0) {
        v1 = (struct s_140e65ea0_32 *)a1->f0x20_64;
        shadow_0_4 = 0;
        if (v1 != NULL) {
            if (!((v1->f0x58_32 >> 17) & 1)) {
                return;
            }
        }
        v2 = (void *)(uint64_t)a1->vt;
        v3 = *(uint64_u *)&g_142512d80;
        shadow_0 = as_u32(a2);
        v4 = *(uint64_u *)(v2 + 536);
        ((fn_t)v4)(a1, sub_1403a9c70(a1, v3, 0), &shadow_0, 0) /* likely */;
    }
    return;
}
