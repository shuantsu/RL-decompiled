/* class_141cd96f0::vf78 @ 0x1408c6e40
 * name: class_141cd96f0::vf78 (vtable); C name class_141cd96f0__vf78
 * 366 bytes, 23 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408c6e84 sub_14094d270
 *   0x1408c6e95 sub_1403c4d50
 *   0x1408c6ec0 sub_140396550
 *   0x1408c6ed7 sub_140324820
 *   0x1408c6f20 sub_14087cd80
 *   0x1408c6f2c sub_140884e10
 *   0x1408c6f7d (indirect)
 * structure: 14 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141cd3d80 u"Editor: skipping AnimNotify_Kismet %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424ff420 g_1424ff420 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141cd96f0 (slot 78, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 78 of 0x141cd96f0 vtable_141cd96f0 [code]
 * interface:
 *   signature: void class_141cd96f0__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408c6e40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_1408c6e40_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c6e40_1) == 144, "");

struct class_141cd96f0; /* likely: a class, its layout is in types.h; fields used here: f0x68_64 */

struct s_1408c6e40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_1408c6e40_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c6e40_32) == 152, "");

struct s_1408c6e40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[568];
    uint64_t f0x238_64; /* pointer */
    uint32_t f0x240_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c6e40_33) == 580, "");

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

struct s_1408c6e40_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c6e40_34) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1408c6e40_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1408c6e40_36 * */
    uint8_t _pad_0x58[296];
    uint64_t f0x180_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c6e40_35) == 392, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1408c6e40_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408c6e40_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c6e40_36) == 136, "");

// 0x1408c6e40 class_141cd96f0__vf78 (366 bytes)
// likely: that there is no result (heuristic)
void class_141cd96f0__vf78(struct class_141cd96f0 *this, struct s_1408c6e40_1 *a2)
{
    struct s_1408c6e40_33 *v1;
    uint64_t v2, v9, v10;
    int32_t v3, v7;
    struct s_1408c6e40_35 *v4;
    void *v5;
    struct s_1408c6e40_36 *v6;
    struct s_1408c6e40_34 *v8;
    uint64_t local_28;
    uint64_t local_20;

    v1 = *(ptr_u *)(a2->f0x88_64 + 144);
    if (v1 == NULL) {
        return;
    }
    if (this->f0x68_64 == 0) {
        return;
    }
    if ((uint32_t)sub_14094d270(*(uint64_u *)&g_1424ffc98) != 0) {
        if ((int32_t)v1->f0x240_32 < 1) {
            return;
        }
        v2 = 0;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + v1->f0x238_64);
            if (v4 == NULL) goto continue_b21;
            if (*(uint64_u *)&g_1424ff420 == 0) {
                *(uint64_u *)&g_1424ff420 = sub_14087cd80(u"Engine");
                sub_140884e10();
            }
            v5 = *(ptr_u *)&g_1424ff420;
            if (v5 != NULL) {
                v6 = (struct s_1408c6e40_36 *)v4->f0x50_64;
                if (v6 == NULL) goto continue_b21;
                while (v6 != v5) {
                    v6 = (struct s_1408c6e40_36 *)v6->f0x80_64;
                    if (v6 == NULL) goto continue_b21;
                }
            }
            if (this->f0x68_64 == v4->f0x180_64) {
                VCALL(v4, 105)(v4, v1, v1, 0, 0, 0) /* likely */;
            }
        continue_b21:
            v7 = v3 + 1;
            v2 = v2 + 8;
            v3 = v7;
        } while (v3 < (int32_t)v1->f0x240_32);
    } else {
        v8 = (struct s_1408c6e40_34 *)sub_1403c4d50((void *)this + 104, &local_28);
        if (v8->f0x8_32 == 0) {
            v9 = (uint64_t)&g_141a682c0;
        } else {
            v9 = v8->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 760, u"Editor: skipping AnimNotify_Kismet %s", v9) /* likely */;
        local_20 = 0;
        v10 = local_28;
        if (v10 != 0) {
            sub_140324820(v10) /* likely */;
        }
    }
    return;
}
