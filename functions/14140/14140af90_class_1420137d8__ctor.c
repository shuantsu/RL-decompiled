/* class_1420137d8::class_1420137d8 @ 0x14140af90
 * name: class_1420137d8::class_1420137d8 (vtable); C name class_1420137d8__ctor
 * 276 bytes, 5 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14140afef sub_14135f680
 *   0x14140b03f (indirect)
 *   0x14140b06f (indirect)
 *   0x14140b082 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x141dfd6e0 g_141dfd6e0 stored
 *   0x1420137d8 g_1420137d8 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_1420137d8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420137d8__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 48 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420137d8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_32, f0x44_32 */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

// 0x14140af90 class_1420137d8__ctor (276 bytes)
// likely: the result (heuristic)
struct class_1420137d8 *class_1420137d8__ctor(struct class_1420137d8 *this, struct s_14135f680_0 *a2, void *a3, uint32_t a4, uint32_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    uint32_t v1, v2;
    void *v3, *v5, *v9;
    uint64_t v4, v6, v7, v8;
    uint32_t local_38;
    uint8_t local_30[16];
    uint64_t local_20;
    uint32_t local_18;

    this->vt = (void *)&g_141dfa7f0;
    this->f0x8_32 = 1;
    this->vt = (void *)&g_141dfd6e0;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    this->vt = (void *)&g_1420137d8;
    if (a2 != NULL) {
        sub_14135f680(a2);
    }
    v1 = a5;
    this->f0x30_64 = (uint64_t)a2;
    this->f0x44_32 = v1;
    v2 = a7;
    this->f0x38_64 = (uint64_t)a3;
    this->f0x40_32 = a4;
    v3 = *(ptr_u *)&g_14251f348;
    local_38 = v2;
    local_20 = a8;
    *(uint128_u *)local_30 = 0;
    local_18 = 3;
    v4 = VCALL(v3, 15)(v3, this) /* likely */;
    v5 = *(ptr_u *)a3;
    v6 = a6;
    v7 = a9;
    *(uint64_u *)local_30 = v4;
    v8 = VTCALL(v5, 8)(a3, v7, &local_38, v6, a10) /* likely */;
    v9 = (void *)this->f0x28_64;
    if (v9 != NULL) {
        VCALL(v9, 2)(v9) /* likely */;
    }
    this->f0x28_64 = v8;
    return this;
}
