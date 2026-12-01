/* class_141eb5a50::vf95 @ 0x140f240d0
 * name: class_141eb5a50::vf95 (vtable); C name class_141eb5a50__vf95
 * 364 bytes, 22 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f24109 sub_1403a9c70
 *   0x140f2411c (indirect)
 *   0x140f2418d sub_14053a3a0
 *   0x140f24199 sub_14053dba0
 *   0x140f241cc sub_140f65f00
 *   0x140f241db (indirect)
 *   0x140f24206 (indirect)
 * tail calls:
 *   sub_1403963c0
 * structure: 13 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141e84d30 u"Failed to find ball; cannot override its material(s)"
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424f66d8 g_1424f66d8 read|write 8
 *   0x142516648 g_142516648 read 8
 * class: class_141eb5a50 (slot 95, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 95 of 0x141eb5a50 vtable_141eb5a50 [code]
 * interface:
 *   signature: void class_141eb5a50__vf95(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141eb4b28::vf84 at 0x140f5bab7, through class_141eb4b28::vf95 (vf95_DumpTempAllocsToFile)
 */
struct class_141eb5a50; /* likely: a class, its layout is in types.h; fields used here: f0x168_64 */

struct s_140f240d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f240d0_32) == 124, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f240d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140f240d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f240d0_33) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140f240d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f240d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f240d0_34) == 136, "");

// 0x140f240d0 class_141eb5a50__vf95 (364 bytes)
// likely: that there is no result (heuristic)
void class_141eb5a50__vf95(struct class_141eb5a50 *this)
{
    void *v1, *v5, *v6, *v8;
    uint64_t v2, v3;
    struct s_140f240d0_32 *v4;
    struct s_140f240d0_33 *v7;
    struct s_140f240d0_34 *v9;
    int32_t v10, v12;
    uint32_t v11;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (this->f0x168_64 == 0) {
        return;
    }
    v1 = (void *)(uint64_t)this->vt;
    v2 = *(uint64_u *)&g_142516648;
    shadow_0 = 0;
    v3 = *(uint64_u *)(v1 + 536);
    ((fn_t)v3)(this, sub_1403a9c70(this, v2, 0), &shadow_0, 0) /* likely */;
    v4 = (struct s_140f240d0_32 *)shadow_0;
    if (v4 == NULL) {
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Failed to find ball; cannot override its material(s)") /* likely */; return;
    }
    v5 = (void *)v4->f0x70_64;
    v6 = v5 + ((int64_t)(int32_t)v4->f0x78_32 << 3);
    if (v5 == v6) {
        return;
    }
    do {
        v7 = *(ptr_u *)v5;
        if (v7 == NULL) goto continue_b17;
        if (*(uint64_u *)&g_1424f66d8 == 0) {
            *(uint64_u *)&g_1424f66d8 = sub_14053a3a0(u"Engine");
            sub_14053dba0();
        }
        v8 = *(ptr_u *)&g_1424f66d8;
        if (v8 != NULL) {
            v9 = (struct s_140f240d0_34 *)v7->f0x50_64;
            if (v9 == NULL) goto continue_b17;
            while (v9 != v8) {
                v9 = (struct s_140f240d0_34 *)v9->f0x80_64;
                if (v9 == NULL) goto continue_b17;
            }
        }
        if ((uint32_t)sub_140f65f00(this, v7) == 0) goto continue_b17;
        v10 = (uint32_t)VCALL(v7, 137)(v7) /* likely */;
        if (v10 < 1) goto continue_b17;
        v11 = 0;
        do {
            VCALL(v7, 170)(v7, v11, this->f0x168_64) /* likely */;
            v12 = v11 + 1;
            v11 = v12;
        } while ((int32_t)v11 < v10);
    continue_b17:
        v5 = v5 + 8;
    } while (v5 != v6);
    return;
}
