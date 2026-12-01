/* class_142012f08::class_142012f08 @ 0x1413fd5b0
 * name: class_142012f08::class_142012f08 (vtable); C name class_142012f08__ctor
 * 315 bytes, 10 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413fd625 sub_14135f680
 *   0x1413fd638 (indirect)
 *   0x1413fd65c (indirect)
 *   0x1413fd66b class_14200d568::class_14200d568
 *   0x1413fd681 sub_14135f720
 *   0x1413fd6be (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x14200d4a8 g_14200d4a8 stored
 *   0x142012f08 g_142012f08 stored
 *   0x142013338 g_142013338 addr|stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_142012f08 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142012f08__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142012f08; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x20_16, f0x22_16, f0x28_64, f0x30_64, f0x38_64, f0x40_64 */

struct s_1413fda30_1; /* likely: accessed elsewhere (types.h) */

struct class_14200d568; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_64 */

struct s_1413fd5b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fd5b0_32) == 16, "");

// 0x1413fd5b0 class_142012f08__ctor (315 bytes)
// likely: the result (heuristic)
struct class_142012f08 *class_142012f08__ctor(struct class_142012f08 *this, struct class_142012f08 *a2, uint64_t a3)
{
    struct s_1413fda30_1 *v1;
    void *v2;
    struct class_14200d568 *v3;
    struct class_14200d568 *v4, *v5;
    uint64_t v6, v7, v8;
    struct s_1413fd5b0_32 *v9;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    this->vt = (void *)&g_141dfa7f0;
    this->f0x8_32 = 1;
    this->vt = (void *)&g_14200d4a8;
    this->f0x10_32 = a2->f0x10_32;
    this->f0x14_32 = a2->f0x14_32;
    this->f0x18_32 = a2->f0x18_32;
    this->f0x1c_32 = a2->f0x1c_32;
    this->f0x20_16 = a2->f0x20_16;
    this->f0x22_16 = a2->f0x22_16;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->vt = (void *)&g_142012f08;
    sub_14135f680(a2);
    this->f0x38_64 = (uint64_t)a2;
    this->f0x40_64 = 0;
    v1 = (struct s_1413fda30_1 *)a2->vt->vf11_Bytes(a2) /* likely */;
    v2 = *(ptr_u *)&g_14251f348;
    shadow_0 = 261;
    v3 = (struct class_14200d568 *)VCALL(v2, 14)(v2, this, 72, &shadow_0) /* likely */;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct class_14200d568 *)class_14200d568__ctor(v3, v1);
    }
    v5 = (struct class_14200d568 *)this->f0x40_64;
    if (v5 != NULL) {
        sub_14135f720(v5);
    }
    local_20 = a3;
    local_28 = (uint64_t)&g_142013338;
    this->f0x40_64 = (uint64_t)v4;
    v6 = v4->f0x28_64;
    if (v6 != 0) {
        v7 = 0;
        v8 = 0;
        v9 = (struct s_1413fd5b0_32 *)&g_142013338;
        for (;;) {
            ((fn_t)v9->f0x8_64)(&local_28, (uint32_t)v8, v4->f0x20_64 + v7, v9) /* likely */;
            v8 = v8 + 1;
            if (v8 >= v6) break;
            v7 = v7 + 64;
            v9 = (struct s_1413fd5b0_32 *)local_28;
        }
    }
    return this;
}
