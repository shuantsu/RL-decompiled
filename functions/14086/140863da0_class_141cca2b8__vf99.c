/* class_141cca2b8::vf99 @ 0x140863da0
 * name: class_141cca2b8::vf99 (vtable); C name class_141cca2b8__vf99
 * 356 bytes, 25 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140863dd1 sub_140876610
 *   0x140863e0c sub_1405b6500
 *   0x140863e18 sub_1405ba910
 *   0x140863e5f sub_14080aef0
 *   0x140863e6b sub_14080ccd0
 *   0x140863ed6 sub_140324820
 * structure: 17 ifs, 0 switches, 3 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141cb2208 u"Players"
 * globals:
 *   0x1424f7dd8 g_1424f7dd8 read|write 8
 *   0x1424fe9f8 g_1424fe9f8 read|write 8
 * class: class_141cca2b8 (slot 99, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 99 of 0x141cca2b8 vtable_141cca2b8 [code]
 * interface:
 *   signature: void class_141cca2b8__vf99(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cca2b8; /* likely: a class, its layout is in types.h; fields used here: f0x100_64 */

struct s_140863da0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140863da0_33 * */
    uint8_t _pad_0x58[160];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[420];
    uint64_t f0x2a0_64; /* struct s_140863da0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140863da0_32) == 680, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140863da0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140863da0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140863da0_33) == 136, "");

struct s_140863da0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[68];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140863da0_34) == 108, "");

// 0x140863da0 class_141cca2b8__vf99 (356 bytes)
// likely: that there is no result (heuristic)
void class_141cca2b8__vf99(struct class_141cca2b8 *this)
{
    int32_t v1, v3, v11;
    void *v2, *v5, *v8;
    struct s_140863da0_32 *v4, *v7;
    struct s_140863da0_33 *v6, *v9;
    uint64_t v10, v12;
    uint64_t local_18;
    uint8_t local_10[8];

    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    sub_140876610(this, &local_18, u"Players");
    v1 = *(uint32_u *)local_10;
    if (v1 >= 1) {
        v2 = (void *)local_18;
        v3 = 0;
        do {
            v4 = *(ptr_u *)*(uint64_u *)v2;
            if (v4 != NULL) {
                if (*(uint64_u *)&g_1424f7dd8 == 0) {
                    *(uint64_u *)&g_1424f7dd8 = sub_1405b6500(u"Engine");
                    sub_1405ba910();
                }
                v5 = *(ptr_u *)&g_1424f7dd8;
                if (v5 == NULL) goto L_b18;
                v6 = (struct s_140863da0_33 *)v4->f0x50_64;
                while (v6 != NULL) {
                    if (v6 == v5) goto L_b18;
                    v6 = (struct s_140863da0_33 *)v6->f0x80_64;
                }
            }
            v7 = *(ptr_u *)*(uint64_u *)v2;
            if (v7 == NULL) goto continue_b19;
            if (*(uint64_u *)&g_1424fe9f8 == 0) {
                *(uint64_u *)&g_1424fe9f8 = sub_14080aef0(u"Engine");
                sub_14080ccd0();
            }
            v8 = *(ptr_u *)&g_1424fe9f8;
            if (v8 != NULL) {
                v9 = (struct s_140863da0_33 *)v7->f0x50_64;
                if (v9 == NULL) goto continue_b19;
                while (v9 != v8) {
                    v9 = (struct s_140863da0_33 *)v9->f0x80_64;
                    if (v9 == NULL) goto continue_b19;
                }
            }
            v4 = (struct s_140863da0_32 *)v7->f0x2a0_64;
            if (v4 == NULL) goto continue_b19;
        L_b18:
            if ((v4->f0xf8_32 & 0x8000000) == 0) {
                v10 = this->f0x100_64 + 32;
                *(uint32_u *)v10 = *(uint32_u *)v10 | 1;
                goto L_b21;
            }
        continue_b19:
            v11 = v3 + 1;
            v2 = v2 + 8;
            v3 = v11;
        } while (v3 < v1);
    }
    v12 = this->f0x100_64 + 104;
    *(uint32_u *)v12 = *(uint32_u *)v12 | 1;
L_b21:
    if (local_18 != 0) {
        sub_140324820(local_18) /* likely */;
    }
    return;
}
