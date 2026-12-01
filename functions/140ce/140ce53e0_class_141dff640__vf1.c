/* class_141dff640::vf1 @ 0x140ce53e0
 * name: class_141dff640::vf1 (vtable); C name class_141dff640__vf1
 * 383 bytes, 11 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f12c0
 * calls:
 *   0x140ce541f sub_1413658e0
 *   0x140ce5450 (indirect)
 *   0x140ce5492 sub_14135f680
 *   0x140ce54e8 (indirect)
 *   0x140ce54ed sub_141363470
 *   0x140ce5510 (indirect)
 *   0x140ce552a memset (import)
 *   0x140ce553d sub_141365750
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x141dfd610 g_141dfd610 stored
 *   0x141dff4a8 g_141dff4a8 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_141dff640 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141dff640 vtable_141dff640 [code]
 * interface:
 *   signature: void class_141dff640__vf1(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dff640; /* likely: a class, its layout is in types.h; fields used here: f0x48_64 */

struct s_140ce53e0_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce53e0_3) == 8, "");

struct class_142014ce8; /* likely: a class, its layout is in types.h */

struct class_141dff4a8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x20_64, f0x28_64, f0x30_32, f0x34_32, f0x38_32, f0x3c_8, f0x3d_8, f0x3e_16, f0x40_8, f0x48_64, f0x50_64, f0x58_32, f0x60_64 */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

// 0x140ce53e0 class_141dff640__vf1 (383 bytes)
// likely: that there is no result (heuristic)
void class_141dff640__vf1(struct class_141dff640 *this, uint64_t a2, uint8_t a3, struct s_140ce53e0_3 *a4, uint32_t a5, uint64_t a6)
{
    struct class_142014ce8 *v1;
    uint32_t v2, v7;
    void *v3, *v4, *v10, *v11;
    struct class_141dff4a8 *v5;
    struct s_14135f680_0 *v6;
    uint64_t v8;
    uint8_t v9;
    uint8_t local_38[8];
    uint64_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)this;
    v1 = (struct class_142014ce8 *)a6;
    v2 = a5;
    v3 = (void *)sub_1413658e0(this, a2, v2, v1);
    if (v3 == NULL) {
        return;
    }
    v4 = *(ptr_u *)&g_14251f348;
    v5 = (struct class_141dff4a8 *)VCALL(v4, 14)(v4, this, 160, local_38, 72) /* likely */;
    local_30 = (uint64_t)v5;
    if (v5 != NULL) {
        v6 = (struct s_14135f680_0 *)this->f0x48_64;
        v5->vt = (void *)&g_141dfa7f0;
        v5->f0x8_32 = 1;
        *(uint128_u *)((void *)v5 + 16) = 0;
        v5->vt = (void *)&g_141dfd610;
        if (v6 != NULL) {
            sub_14135f680(v6);
        }
        v5->f0x20_64 = (uint64_t)v6;
        v5->f0x28_64 = (uint64_t)v1;
        v7 = a4->f0x4_32;
        v5->f0x30_32 = a4->f0x0_32;
        v5->f0x34_32 = v7;
        v5->f0x38_32 = 0;
        v5->f0x3c_8 = a3;
        v5->f0x3d_8 = 1;
        v5->f0x3e_16 = v2;
        v5->f0x40_8 = 0;
        v5->f0x48_64 = 0;
        v5->f0x50_64 = (uint64_t)v3;
        v5->vt = (void *)&g_141dff4a8;
        v5->f0x58_32 = 1;
        v8 = VCALL(v3, 1)(v3) /* likely */;
        v9 = (uint8_t)sub_141363470((uint32_t)v8);
        v5->f0x3d_8 = v9;
        if (v9 < 2) {
            v10 = (void *)v5 + 104;
        } else {
            v11 = *(ptr_u *)&g_14251f348;
            v10 = (void *)VCALL(v11, 14)(v11, v5, (uint64_t)v9 * 56, 0) /* likely */;
        }
        v5->f0x60_64 = (uint64_t)v10;
        memset(v10, 0, (uint64_t)v5->f0x3d_8 * 56) /* likely */;
    }
    sub_141365750(this, v5, (uint16_t)v2);
    return;
}
