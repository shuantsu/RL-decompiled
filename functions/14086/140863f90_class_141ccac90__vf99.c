/* class_141ccac90::vf99 @ 0x140863f90
 * name: class_141ccac90::vf99 (vtable); C name class_141ccac90__vf99
 * 408 bytes, 26 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140863fc2 sub_140876610
 *   0x140863ffc sub_1405b6500
 *   0x140864008 sub_1405ba910
 *   0x140864057 sub_14080aef0
 *   0x140864063 sub_14080ccd0
 *   0x1408640bb sub_1403a9c70
 *   0x1408640ce (indirect)
 *   0x1408640fe sub_140324820
 * structure: 17 ifs, 0 switches, 3 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141cb21f8 u"Players"
 * globals:
 *   0x1424f7dd8 g_1424f7dd8 read|write 8
 *   0x1424fbf00 g_1424fbf00 read 8
 *   0x1424fe9f8 g_1424fe9f8 read|write 8
 * class: class_141ccac90 (slot 99, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 99 of 0x141ccac90 vtable_141ccac90 [code]
 * interface:
 *   signature: void class_141ccac90__vf99(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ccac90; /* likely: a class, its layout is in types.h; fields used here: f0x100_64 */

struct s_140863f90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140863f90_33 * */
    uint8_t _pad_0x58[584];
    uint64_t f0x2a0_64; /* struct s_140863f90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140863f90_32) == 680, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140863f90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140863f90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140863f90_33) == 136, "");

struct s_140863f90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[68];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140863f90_34) == 108, "");

// 0x140863f90 class_141ccac90__vf99 (408 bytes)
// likely: that there is no result (heuristic)
void class_141ccac90__vf99(struct class_141ccac90 *this)
{
    int32_t v1, v3, v12;
    void *v2, *v5, *v8;
    struct s_140863f90_32 *v4, *v7;
    struct s_140863f90_33 *v6, *v9;
    uint64_t v10, v11, v13;
    uint64_t local_38;
    uint8_t local_30[8];
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    sub_140876610(this, &local_38, u"Players");
    v1 = *(uint32_u *)local_30;
    if (v1 >= 1) {
        v2 = (void *)local_38;
        v3 = 0;
        do {
            v4 = *(ptr_u *)*(uint64_u *)v2;
            if (v4 != NULL) {
                if (*(uint64_u *)&g_1424f7dd8 == 0) {
                    *(uint64_u *)&g_1424f7dd8 = sub_1405b6500(u"Engine");
                    sub_1405ba910();
                }
                v5 = *(ptr_u *)&g_1424f7dd8;
                if (v5 == NULL) goto L_b19;
                v6 = (struct s_140863f90_33 *)v4->f0x50_64;
                while (v6 != NULL) {
                    if (v6 == v5) goto L_b19;
                    v6 = (struct s_140863f90_33 *)v6->f0x80_64;
                }
            }
            v7 = *(ptr_u *)*(uint64_u *)v2;
            if (v7 == NULL) goto continue_b20;
            if (*(uint64_u *)&g_1424fe9f8 == 0) {
                *(uint64_u *)&g_1424fe9f8 = sub_14080aef0(u"Engine");
                sub_14080ccd0();
            }
            v8 = *(ptr_u *)&g_1424fe9f8;
            if (v8 != NULL) {
                v9 = (struct s_140863f90_33 *)v7->f0x50_64;
                if (v9 == NULL) goto continue_b20;
                while (v9 != v8) {
                    v9 = (struct s_140863f90_33 *)v9->f0x80_64;
                    if (v9 == NULL) goto continue_b20;
                }
            }
            v4 = (struct s_140863f90_32 *)v7->f0x2a0_64;
            if (v4 == NULL) goto continue_b20;
        L_b19:
            *(uint64_u *)shadow_1 = 0;
            v10 = *(uint64_u *)(v4->f0x0_64 + 536);
            ((fn_t)v10)(v4, sub_1403a9c70(v4, *(uint64_u *)&g_1424fbf00, 0), shadow_1, 0) /* likely */;
            if (*(uint32_u *)&shadow_1[4] != 0) {
                v11 = this->f0x100_64 + 32;
                *(uint32_u *)v11 = *(uint32_u *)v11 | 1;
                goto L_b22;
            }
        continue_b20:
            v12 = v3 + 1;
            v2 = v2 + 8;
            v3 = v12;
        } while (v3 < v1);
    }
    v13 = this->f0x100_64 + 104;
    *(uint32_u *)v13 = *(uint32_u *)v13 | 1;
L_b22:
    if (local_38 != 0) {
        sub_140324820(local_38) /* likely */;
    }
    return;
}
