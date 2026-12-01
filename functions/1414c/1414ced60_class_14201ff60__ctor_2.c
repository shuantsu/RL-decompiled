/* class_14201ff60::class_14201ff60 (2) @ 0x1414ced60
 * name: class_14201ff60::class_14201ff60 (2) (vtable); C name class_14201ff60__ctor_2
 * 602 bytes, 26 blocks, 142 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414ced6e class_14201a758::class_14201a758 (7)
 *   0x1414ced92 sub_14135f700
 *   0x1414cede1 (indirect)
 *   0x1414cedec class_1420154e0::class_1420154e0
 *   0x1414cedfd sub_14135f700
 *   0x1414cee31 (indirect)
 *   0x1414cee4d class_1420154c0::class_1420154c0 (2)
 *   0x1414cee74 (indirect)
 *   0x1414cee94 class_1420154a0::class_1420154a0
 *   0x1414ceebe (indirect)
 *   0x1414ceeee class_142015480::class_142015480 (2)
 *   0x1414cef18 (indirect)
 *   0x1414cefa6 sub_14135f700
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x142015460 g_142015460 stored
 *   0x14201ff60 g_14201ff60 stored
 *   0x14201ffa8 g_14201ffa8 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_14201ff60 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14201ff60__ctor_2(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201ff60; /* likely: a class, its layout is in types.h; fields used here: f0x68_64 */

struct s_1414d3650_1; /* likely: accessed elsewhere (types.h) */

struct class_1420154e0; /* likely: a class, its layout is in types.h */

struct class_142015460; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_32, f0x14_8, f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x24_64, f0x2c_32, f0x30_32, f0x34_8, f0x35_32, f0x39_16, f0x3b_8, f0x3c_64 */

struct class_1420154c0; /* likely: a class, its layout is in types.h */

struct class_1420154a0; /* likely: a class, its layout is in types.h */

struct class_142015480; /* likely: a class, its layout is in types.h */

// 0x1414ced60 class_14201ff60__ctor_2 (602 bytes)
// likely: the result (heuristic)
struct class_14201ff60 *class_14201ff60__ctor_2(struct class_14201ff60 *this, struct s_1414d3650_1 *a2, uint32_t a3)
{
    void *v1, *v4, *v6, *v8, *v11;
    struct class_142015480 *v2;
    struct class_142015460 *v3, *v10, *v12, *v13;
    struct class_1420154a0 *v5;
    struct class_1420154c0 *v7;
    struct class_1420154e0 *v9;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    class_14201a758__ctor_7((struct class_14201a758 *)this, a2);
    this->vt = (void *)&g_14201ff60;
    this->class_14201a6b0_base.vt = (void *)&g_14201ffa8;
    this->f0x68_64 = 0;
    this->f0x68_64 = 0;
    if (a3 != 0) {
        if (a3 == 1) {
            v1 = *(ptr_u *)&g_14251f348;
            local_28 = 2;
            v2 = (struct class_142015480 *)VCALL(v1, 14)(v1, this, 72, &local_28) /* likely */;
            if (v2 == NULL) {
                v3 = NULL;
            } else {
                v3 = (struct class_142015460 *)class_142015480__ctor_2(v2, 0.7853982f, 4.0f, 4.0f, 0x40800000, 1);
            }
        } else if (a3 == 2) {
            v4 = *(ptr_u *)&g_14251f348;
            shadow_3 = 2;
            v5 = (struct class_1420154a0 *)VCALL(v4, 14)(v4, this, 72, &shadow_3) /* likely */;
            if (v5 == NULL) {
                v3 = NULL;
            } else {
                v3 = (struct class_142015460 *)class_1420154a0__ctor(v5, 6.0f, 6.0f, 1);
            }
        } else if (a3 == 3) {
            v6 = *(ptr_u *)&g_14251f348;
            shadow_0 = 2;
            v7 = (struct class_1420154c0 *)VCALL(v6, 14)(v6, this, 72, &shadow_0) /* likely */;
            if (v7 == NULL) {
                v3 = NULL;
            } else {
                v3 = (struct class_142015460 *)class_1420154c0__ctor_2(v7, 4.0f, 4.0f, 1);
            }
        } else {
            if (a3 != 8) {
                return this;
            }
            v8 = *(ptr_u *)&g_14251f348;
            shadow_2 = 2;
            v9 = (struct class_1420154e0 *)VCALL(v8, 14)(v8, this, a3 + 96, &shadow_2) /* likely */;
            if (v9 == NULL) {
                v3 = NULL;
            } else {
                v3 = (struct class_142015460 *)class_1420154e0__ctor(v9);
            }
        }
        v10 = (struct class_142015460 *)this->f0x68_64;
        if (v10 != NULL) {
            sub_14135f700(v10);
        }
        this->f0x68_64 = (uint64_t)v3;
        return this;
    }
    v11 = *(ptr_u *)&g_14251f348;
    local_24 = 2;
    v12 = (struct class_142015460 *)VCALL(v11, 14)(v11, this, 72, &local_24) /* likely */;
    if (v12 != NULL) {
        v12->f0x10_32 = 0;
        v12->vt = (void *)&g_141dfa7f0;
        v12->f0x8_32 = 1;
        v12->f0x14_8 = 0;
        v12->f0x18_32 = 0;
        v12->f0x1c_32 = 1;
        v12->f0x20_32 = 0x42c80000;
        v12->f0x24_64 = 0x42c80000;
        v12->f0x2c_32 = 0;
        v12->f0x30_32 = 0x3f800000;
        v12->f0x35_32 = 0xff0000;
        v12->f0x34_8 = 0;
        v12->f0x39_16 = 0;
        v12->f0x3b_8 = 0;
        v12->f0x18_32 = v12->f0x18_32 & 0xfffffff8;
        v12->f0x3c_64 = 0;
        v12->vt = (void *)&g_142015460;
        v12->f0x20_32 = 0x42a00000;
        v12->f0x24_32 = 0x42a00000;
        v12->f0x1c_32 = 1;
    }
    v13 = (struct class_142015460 *)this->f0x68_64;
    if (v13 != NULL) {
        sub_14135f700(v13);
    }
    this->f0x68_64 = (uint64_t)v12;
    return this;
}
