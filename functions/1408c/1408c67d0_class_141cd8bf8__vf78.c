/* class_141cd8bf8::vf78 @ 0x1408c67d0
 * name: class_141cd8bf8::vf78 (vtable); C name class_141cd8bf8__vf78
 * 382 bytes, 14 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408c6802 sub_14094d270
 *   0x1408c6837 sub_140324c10
 *   0x1408c685a memcpy (import)
 *   0x1408c686a sub_1403c4d50
 *   0x1408c6895 sub_140396550
 *   0x1408c68aa sub_140324820
 *   0x1408c68c6 (indirect)
 *   0x1408c68d7 (indirect)
 *   0x1408c68e4 sub_14059cf60
 *   0x1408c68f4 (indirect)
 *   0x1408c6901 sub_14059cf60
 *   0x1408c6929 sub_1403a9c70
 *   0x1408c693c (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141cd3e50 u"Editor: skipping AnimNotify_CameraEffect %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424fba50 g_1424fba50 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141cd8bf8 (slot 78, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 78 of 0x141cd8bf8 vtable_141cd8bf8 [code]
 * interface:
 *   signature: void class_141cd8bf8__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cd8bf8; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x68_64 */

struct s_1408c67d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_1408c67d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c67d0_1) == 144, "");

struct s_1408c67d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c67d0_32) == 152, "");

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1408c67d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[672];
    uint64_t f0x2a0_64; /* struct s_14059cf60_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c67d0_33) == 680, "");

struct s_14059cf60_0; /* likely: accessed elsewhere (types.h) */

struct s_1408c67d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[672];
    uint64_t f0x2a0_64; /* struct s_14059cf60_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c67d0_34) == 680, "");

struct s_1408c67d0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c67d0_35) == 8, "");

// 0x1408c67d0 class_141cd8bf8__vf78 (382 bytes)
// likely: that there is no result (heuristic)
void class_141cd8bf8__vf78(struct class_141cd8bf8 *this, struct s_1408c67d0_1 *a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v5, v7;
    int32_t v4;
    struct s_1408c67d0_35 *v6;
    uint64_t local_18;
    uint8_t local_10[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = *(ptr_u *)(a2->f0x88_64 + 144);
    if (v1 == NULL) {
        return;
    }
    if ((uint32_t)sub_14094d270(*(uint64_u *)&g_1424ffc98) == 0) {
        if (this->f0x38_32 != -1) {
            sub_1403c4d50((void *)this + 72, &local_18);
            v2 = *(uint32_u *)local_10;
        } else {
            local_18 = 0;
            *(uint32_u *)local_10 = 16;
            *(uint32_u *)&local_10[4] = 16;
            v3 = sub_140324c10(0, 32, 8) /* likely */;
            local_18 = v3;
            v4 = *(uint32_u *)local_10;
            if (v4 == 0) {
                v2 = v4;
            } else {
                memcpy(v3, u"<uninitialized>", (int64_t)v4 << 1) /* likely */;
                v2 = *(uint32_u *)local_10;
            }
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 760, u"Editor: skipping AnimNotify_CameraEffect %s", v2 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_10 = 0;
        v5 = local_18;
        if (v5 != 0) {
            sub_140324820(v5) /* likely */;
        }
        return;
    }
    if (VCALL(v1, 182)(v1) /* likely */ != 0) {
        if (sub_14059cf60(*(uint64_u *)(VCALL(v1, 182)(v1) /* likely */ + 672)) != 0) {
            v6 = (struct s_1408c67d0_35 *)sub_14059cf60(*(uint64_u *)(VCALL(v1, 182)(v1) /* likely */ + 672));
            shadow_1 = this->f0x68_64;
            v7 = *(uint64_u *)(v6->f0x0_64 + 536);
            ((fn_t)v7)(v6, sub_1403a9c70(v6, *(uint64_u *)&g_1424fba50, 0), &shadow_1, 0) /* likely */;
        }
    }
    return;
}
