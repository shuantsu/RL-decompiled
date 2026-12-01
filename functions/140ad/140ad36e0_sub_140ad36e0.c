/* sub_140ad36e0 @ 0x140ad36e0
 * 141 bytes, 8 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ad3711 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140ad3732 (indirect)
 *   0x140ad3741 sub_140b29c50
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d30540 slot 43, class_141d30700 slot 43
 * vtable slots:
 *   slot 43 of 0x141d30540 vtable_141d30540 [code]
 *   slot 43 of 0x141d30700 vtable_141d30700 [code]
 * interface:
 *   signature: i32@rax sub_140ad36e0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d39418; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x124_32 */

struct s_140b29c50_0; /* likely: accessed elsewhere (types.h) */

struct s_140ad36e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad36e0_32) == 101, "");

// 0x140ad36e0 sub_140ad36e0 (141 bytes)
// likely: the result (heuristic)
int32_t sub_140ad36e0(struct class_141d39418 *a1, struct s_140b29c50_0 *a2, uint32_t a3)
{
    struct s_140ad36e0_32 *v1;

    if ((int32_t)a1->f0x124_32 < 1) {
        return 0;
    }
    if (*(uint32_u *)&g_1423c1728 != 1) {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    v1 = (struct s_140ad36e0_32 *)a1->f0x20_64;
    if (v1 != NULL && (v1->f0x64_8 & 1) != 0) {
        if ((uint32_t)a1->vt->vf55(a1, (void *)a2 + 208) /* likely */ != 0) {
            sub_140b29c50(a2, a3);
            return 1;
        }
    }
    return 0;
}
