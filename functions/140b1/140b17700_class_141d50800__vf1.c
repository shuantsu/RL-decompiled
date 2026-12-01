/* class_141d50800::vf1 @ 0x140b17700
 * name: class_141d50800::vf1 (vtable); C name class_141d50800__vf1
 * 226 bytes, 10 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b1771a void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140b17726 sub_140b12b00
 *   0x140b1773e TryEnterCriticalSection (import)
 *   0x140b1774f EnterCriticalSection (import)
 *   0x140b17780 (indirect)
 *   0x140b177b9 sub_140324c10
 *   0x140b177cc LeaveCriticalSection (import)
 *   0x140b177d2 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d50818 u"ParticleVertexFactoryFreePool"
 * globals:
 *   0x142509100 g_142509100 arg
 *   0x142509170 g_142509170 read|write 8
 *   0x142509178 g_142509178 read|write 4
 *   0x14250917c g_14250917c read|write 4
 *   0x142509180 g_142509180 stored
 *   0x142509188 g_142509188 arg
 * class: class_141d50800 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141d50800 vtable_141d50800 [code]
 * interface:
 *   signature: i32@rax class_141d50800__vf1()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b17700_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[676];
    uint8_t f0x2ac_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b17700_32) == 685, "");

// 0x140b17700 class_141d50800__vf1 (226 bytes)
// likely: the result (heuristic)
int32_t class_141d50800__vf1(void)
{
    int32_t v1;
    int64_t v2;
    struct s_140b17700_32 *v3;
    uint64_t v4;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    *(uint32_u *)shadow_1 = 0;
    AK__TempAlloc__DumpTempAllocsToFile();
    sub_140b12b00(&g_142509100);
    *(ptr_u *)shadow_1 = (void *)&g_142509180;
    if ((uint32_t)TryEnterCriticalSection(&g_142509188) /* likely */ == 0) {
        EnterCriticalSection(&g_142509188) /* likely */;
    }
    v1 = *(uint32_u *)&g_142509178 - 1;
    if (v1 >= 0) {
        v2 = v1;
        do {
            v3 = *(ptr_u *)(*(uint64_u *)&g_142509170 + (v2 << 3));
            if ((v3->f0x2ac_8 & 1) != 0) {
                VCALL(v3, 0)(v3, 1) /* likely */;
            }
            v2 = v2 - 1;
        } while (v2 > -1);
    }
    *(uint32_u *)&g_142509178 = 0;
    if (*(uint32_u *)&g_14250917c != 0) {
        *(uint32_u *)&g_14250917c = 0;
        v4 = *(uint64_u *)&g_142509170;
        if (v4 != 0) {
            *(uint64_u *)&g_142509170 = sub_140324c10(v4, 0, 8) /* likely */;
        }
    }
    LeaveCriticalSection(&g_142509188) /* likely */;
    AK__TempAlloc__DumpTempAllocsToFile();
    return 8;
}
