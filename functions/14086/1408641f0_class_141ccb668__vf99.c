/* class_141ccb668::vf99 @ 0x1408641f0
 * name: class_141ccb668::vf99 (vtable); C name class_141ccb668__vf99
 * 315 bytes, 24 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140864228 sub_140876610
 *   0x140864273 sub_1405b61e0
 *   0x14086427f sub_1405ba710
 *   0x1408642b9 (indirect)
 *   0x140864308 sub_140324820
 * structure: 12 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141cb21c8 u"Players"
 * globals:
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 * class: class_141ccb668 (slot 99, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 99 of 0x141ccb668 vtable_141ccb668 [code]
 * interface:
 *   signature: void class_141ccb668__vf99(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ccb668; /* likely: a class, its layout is in types.h; fields used here: f0x100_64 */

struct s_1408641f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1408641f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408641f0_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1408641f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408641f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408641f0_33) == 136, "");

struct s_1408641f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[68];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408641f0_34) == 108, "");

// 0x1408641f0 class_141ccb668__vf99 (315 bytes)
// likely: that there is no result (heuristic)
void class_141ccb668__vf99(struct class_141ccb668 *this)
{
    void *v1, *v8;
    int32_t v2, v6, v11;
    uint32_t v3, v4;
    uint8_t v5;
    struct s_1408641f0_32 *v7;
    struct s_1408641f0_33 *v9;
    uint64_t v10;
    struct s_1408641f0_34 *v12;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)this;
    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    sub_140876610(this, &local_38, u"Players");
    v1 = (void *)local_38;
    v2 = *(uint32_u *)local_30;
    if (v2 < 1) {
        v3 = 1;
    } else {
        v3 = 1;
        v4 = 0;
        v5 = 0;
        v6 = 0;
        do {
            if (v3 == 0) break;
            v7 = *(ptr_u *)*(uint64_u *)v1;
            if (v7 == NULL) goto continue_b16;
            if (*(uint64_u *)&g_1424f7ea8 == 0) {
                *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
                sub_1405ba710();
            }
            v8 = *(ptr_u *)&g_1424f7ea8;
            if (v8 != NULL) {
                v9 = (struct s_1408641f0_33 *)v7->f0x50_64;
                if (v9 == NULL) goto continue_b16;
                while (v9 != v8) {
                    v9 = (struct s_1408641f0_33 *)v9->f0x80_64;
                    if (v9 == NULL) goto continue_b16;
                }
            }
            v10 = VCALL(v7, 84)(v7) /* likely */;
            if (v4 != 0) {
                v3 = (uint8_t)v10 != v5 ? 0 : v3;
            } else {
                v5 = v10;
            }
            v4 = v4 + 1;
        continue_b16:
            v11 = v6 + 1;
            v1 = v1 + 8;
            v6 = v11;
        } while (v6 < v2);
        this = (struct class_141ccb668 *)shadow_0;
        v1 = (void *)local_38;
    }
    v12 = (struct s_1408641f0_34 *)this->f0x100_64;
    if (v3 == 0) {
        v12->f0x68_32 = v12->f0x68_32 | 1;
    } else {
        v12->f0x20_32 = v12->f0x20_32 | 1;
    }
    if (v1 != NULL) {
        sub_140324820(v1) /* likely */;
    }
    return;
}
