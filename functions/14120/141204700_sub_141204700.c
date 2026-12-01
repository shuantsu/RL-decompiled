/* sub_141204700 @ 0x141204700
 * 120 bytes, 6 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141204705 __chkstk
 *   0x14120472b (indirect)
 *   0x141204731 sub_141204b30
 *   0x141204736 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x141204742 sub_1411ecb70
 *   0x141204759 sub_1411ecb70
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14251a160 g_14251a160 read|write 8
 *   0x14251a168 g_14251a168 read|write 8
 *   0x14251a170 g_14251a170 read 8
 *   0x14251a17c g_14251a17c read|write 4
 * interface:
 *   signature: void sub_141204700()  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141204700_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141204700_32) == 24, "");

// 0x141204700 sub_141204700 (120 bytes)
// likely: that there is no result (heuristic)
void sub_141204700(void)
{
    struct s_141204700_32 *v1;
    uint64_t v2, v3;

    __chkstk();
    if (*(uint32_u *)&g_14251a17c == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_14251a170;
    if (v1 != NULL) {
        v2 = v1->f0x10_64;
        if (v2 != 0) {
            ((fn_t)v2)(v2) /* likely */;
        }
    }
    sub_141204b30(0, 0);
    AK__TempAlloc__DumpTempAllocsToFile();
    sub_1411ecb70(*(uint64_u *)&g_14251a160);
    v3 = *(uint64_u *)&g_14251a168;
    *(uint64_u *)&g_14251a160 = 0;
    sub_1411ecb70(v3);
    *(uint64_u *)&g_14251a168 = 0;
    *(uint32_u *)&g_14251a17c = 0;
    return;
}
