/* class_141c13d48::vf225 @ 0x1407c06a0
 * name: class_141c13d48::vf225 (vtable); C name class_141c13d48__vf225
 * 289 bytes, 16 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407c06c1 sub_14080b080
 *   0x1407c06d1 sub_1407cc870
 *   0x1407c06dc sub_1407c07d0
 *   0x1407c06e7 sub_1407ba290
 *   0x1407c06f6 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1407c070c (indirect)
 *   0x1407c0728 sub_1405e1590
 *   0x1407c0734 sub_14094bd30
 *   0x1407c0752 sub_1406566b0
 *   0x1407c075e sub_14065a750
 *   0x1407c0790 sub_1405ca570
 *   0x1407c07ab sub_140324820
 * structure: 10 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fb648 g_1424fb648 read|write 8
 *   0x1424fe170 g_1424fe170 read 8
 *   0x1424fe178 g_1424fe178 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c13d48 (slot 225, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 225 of 0x141c13d48 vtable_141c13d48 [code]
 *   slot 225 of 0x141c19050 vtable_141c19050 [code]
 *   slot 225 of 0x141c19850 vtable_141c19850 [code]
 * interface:
 *   signature: void class_141c13d48__vf225(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c13d48; /* likely: a class, its layout is in types.h */

struct s_14094bd30_0; /* likely: accessed elsewhere (types.h) */

struct s_1407c06a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1407c06a0_33 * */
    uint8_t _pad_0x58[672];
    uint64_t f0x2f8_64; /* struct s_1407c06a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c06a0_32) == 768, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1407c06a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1407c06a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c06a0_33) == 136, "");

// 0x1407c06a0 class_141c13d48__vf225 (289 bytes)
// likely: that there is no result (heuristic)
void class_141c13d48__vf225(struct class_141c13d48 *this, void *a2)
{
    uint64_t v1, v2, v9;
    int32_t v3, v5;
    void *v4, *v7;
    struct s_1407c06a0_32 *v6;
    struct s_1407c06a0_33 *v8;
    uint64_t local_18;
    uint64_t local_10;

    local_18 = 0;
    local_10 = 0;
    sub_14080b080(/*out rax*/ &v1);
    sub_1407cc870(this, v1, &local_18);
    sub_1407c07d0(this, a2);
    sub_1407ba290(this);
    if (*(int32_u *)&g_1424fe178 >= 1) {
        v2 = 0;
        v3 = 0;
        do {
            AK__TempAlloc__DumpTempAllocsToFile();
            v4 = *(ptr_u *)(v2 + *(uint64_u *)&g_1424fe170);
            VCALL(v4, 14)(v4, this) /* likely */;
            v5 = v3 + 1;
            v2 = v2 + 8;
            v3 = v5;
        } while (v3 < *(int32_u *)&g_1424fe178);
    }
    sub_1405e1590(this, 0, 1);
    v6 = (struct s_1407c06a0_32 *)sub_14094bd30(*(uint64_u *)&g_1424ffc98);
    while (v6 != NULL) {
        if (*(uint64_u *)&g_1424fb648 == 0) {
            *(uint64_u *)&g_1424fb648 = sub_1406566b0(u"Engine");
            sub_14065a750();
        }
        v7 = *(ptr_u *)&g_1424fb648;
        if (v7 != NULL) {
            v8 = (struct s_1407c06a0_33 *)v6->f0x50_64;
            if (v8 == NULL) goto continue_b12;
            while (v8 != v7) {
                v8 = (struct s_1407c06a0_33 *)v8->f0x80_64;
                if (v8 == NULL) goto continue_b12;
            }
        }
        sub_1405ca570(v6, 0);
    continue_b12:
        v6 = (struct s_1407c06a0_32 *)v6->f0x2f8_64;
    }
    v9 = local_18;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    return;
}
