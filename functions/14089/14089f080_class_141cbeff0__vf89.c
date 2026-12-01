/* class_141cbeff0::vf89 @ 0x14089f080
 * name: class_141cbeff0::vf89 (vtable); C name class_141cbeff0__vf89
 * 380 bytes, 20 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14089f0bd sub_140889ab0
 *   0x14089f0ca sub_1403c4d50
 *   0x14089f0f5 (indirect)
 *   0x14089f11b sub_140324820
 *   0x14089f161 sub_140889ab0
 *   0x14089f16e sub_1403c4d50
 *   0x14089f19a (indirect)
 *   0x14089f1ad sub_140324820
 *   0x14089f1e1 sub_140324820
 * structure: 9 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423e7a08 g_1423e7a08 read 8
 * class: class_141cbeff0 (slot 89, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 89 of 0x141cbeff0 vtable_141cbeff0 [code]
 * interface:
 *   signature: void class_141cbeff0__vf89(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141cbeff0::vf18 at 0x14088dddf, through class_141cbeff0::vf89 (vf89_DumpTempAllocsToFile)
 * virtual caller (likely): class_141cbeff0::vf8 at 0x14088e8cc, through class_141cbeff0::vf89 (vf89_DumpTempAllocsToFile)
 */
struct class_141cbeff0; /* likely: a class, its layout is in types.h; fields used here: f0x180_64, f0x188_32, f0x190_8, f0x190_32 */

struct s_14089f080_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089f080_32) == 24, "");

struct s_1403c4d90_0; /* likely: accessed elsewhere (types.h) */

struct s_14089f080_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089f080_33) == 12, "");

struct s_14089f080_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089f080_34) == 24, "");

struct s_14089f080_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089f080_35) == 12, "");

// 0x14089f080 class_141cbeff0__vf89 (380 bytes)
// likely: that there is no result (heuristic)
void class_141cbeff0__vf89(struct class_141cbeff0 *this)
{
    uint64_t v1, v3, v4, v6, v8, v10, v11, v12, v14;
    struct s_14089f080_33 *v2;
    uint32_t v5;
    int32_t v7, v13;
    struct s_14089f080_35 *v9;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    local_28 = 0;
    local_20 = 0;
    v1 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_1423e7a08 + 16);
    v2 = (struct s_14089f080_33 *)sub_1403c4d50(sub_140889ab0(shadow_0, (void *)this + 376), &local_18);
    if (v2->f0x8_32 == 0) {
        v3 = (uint64_t)&g_141a682c0;
    } else {
        v3 = v2->f0x0_64;
    }
    v4 = ((fn_t)v1)(*(uint64_u *)&g_1423e7a08, v3, 0, &local_28, 0) /* likely */;
    v5 = this->f0x190_32;
    this->f0x190_32 = ((((uint32_t)v4 << 1) ^ v5) & 2) ^ v5;
    local_10 = 0;
    v6 = local_18;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    if ((this->f0x190_8 & 2) != 0) {
        if ((int32_t)this->f0x188_32 >= 1) {
            v7 = 0;
            do {
                v8 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_1423e7a08 + 16);
                v9 = (struct s_14089f080_35 *)sub_1403c4d50(sub_140889ab0(shadow_0, this->f0x180_64 + ((int64_t)v7 << 3)), &local_18);
                if (v9->f0x8_32 == 0) {
                    v10 = (uint64_t)&g_141a682c0;
                } else {
                    v10 = v9->f0x0_64;
                }
                v11 = ((fn_t)v8)(*(uint64_u *)&g_1423e7a08, v10, 0, &local_28, 0) /* likely */;
                local_10 = 0;
                v12 = local_18;
                if (v12 != 0) {
                    sub_140324820(v12) /* likely */;
                    local_18 = 0;
                }
                if ((uint32_t)v11 == 0) {
                    this->f0x190_32 = this->f0x190_32 & 0xfffffffd;
                    goto L_b17;
                }
                v13 = v7 + 1;
                v7 = v13;
            } while (v7 < (int32_t)this->f0x188_32);
        }
    }
L_b17:
    local_20 = 0;
    v14 = local_28;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
    }
    return;
}
