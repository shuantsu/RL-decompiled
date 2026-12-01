/* class_142095e58::class_142095e58 @ 0x141887120
 * name: class_142095e58::class_142095e58 (vtable); C name class_142095e58__ctor
 * 412 bytes, 16 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ffdd0
 * calls:
 *   0x14188715f class_1420931d0::class_1420931d0
 *   0x141887208 sub_1418879f0
 *   0x141887212 sub_1418f5670
 *   0x141887236 sub_1418f5690
 *   0x141887250 sub_14186f860
 *   0x14188726d sub_141887870
 *   0x141887287 sub_1418f5690
 *   0x1418872ac __security_check_cookie
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x142095e58 g_142095e58 stored
 *   0x1420962c0 g_1420962c0 stored
 * constructor candidate of class_142095e58 [likely: installs]
 * interface:
 *   signature: i64@rax class_142095e58__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x5d0_64 */

struct s_14186dee0_1; /* likely: accessed elsewhere (types.h) */

struct class_142095e58; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0xec_32, f0xf0_32, f0x198_32, f0x1d8_32, f0x1dc_32, f0x1e0_32, f0x200_32 */

struct class_142099990; /* likely: a class, its layout is in types.h */

struct s_141887120_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141887120_32) == 340, "");

// 0x141887120 class_142095e58__ctor (412 bytes)
// likely: the result (heuristic)
struct class_142095e58 *class_142095e58__ctor(struct class_142095e58 *this, struct s_14186dee0_1 *a2, struct class_14207d4d0 *a3, struct class_142099990 *a4, uint32_t a5)
{
    uint32_t v1, v2, v3, v4;
    uint64_t local_d8;
    uint64_t local_d0;
    uint32_t local_c8;
    uint64_t local_c0;
    uint8_t local_78[20];
    uint32_t local_64;
    uint8_t local_60[56];

    local_d8 = 0xfffffffffffffffe;
    local_d0 = (uint64_t)this;
    class_1420931d0__ctor((struct class_1420931d0 *)this, a2, a3, a4, a5);
    this->vt = (void *)&g_142095e58;
    this->f0x8_64 = (uint64_t)&g_1420962c0;
    this->f0x198_32 = 0;
    *(uint128_u *)&this->f0x1d8_32 = *(uint128_u *)((void *)a2 + 128);
    v1 = this->f0x1d8_32 & 0x7fffffff;
    v2 = this->f0x1dc_32 & 0x7fffffff;
    v3 = this->f0x1e0_32 & 0x7fffffff;
    if (v1 != 0x3f800000) {
        if (v1 != 0) {
            this->f0x200_32 = 3;
        } else if (v2 != 0x3f800000) {
            if (v2 != 0) {
                this->f0x200_32 = 3;
            } else if (v3 != 0x3f800000) {
                this->f0x200_32 = 3;
            } else {
                this->f0x200_32 = 2;
            }
        } else if (v3 != 0) {
            this->f0x200_32 = 3;
        } else {
            this->f0x200_32 = 1;
        }
    } else if (v2 != 0) {
        this->f0x200_32 = 3;
    } else if (v3 != 0) {
        this->f0x200_32 = 3;
    } else {
        this->f0x200_32 = v3;
    }
    sub_1418879f0(this);
    sub_1418f5670(&local_c8) /* likely */;
    local_c8 = 2;
    local_c0 = (uint64_t)this;
    v4 = (uint32_t)sub_1418f5690(*(uint32_u *)(a3->f0x5d0_64 + 336), &local_c8, __noarg, __noarg);
    this->f0xec_32 = v4;
    if (v4 == 0) {
        this->f0xf0_32 = 0;
    } else {
        sub_14186f860(this, local_78);
        local_64 = this->f0xec_32;
        sub_141887870(this, local_60);
        this->f0xf0_32 = (uint32_t)sub_1418f5690(*(uint32_u *)(a3->f0x5d0_64 + 336), local_78, __noarg, __noarg);
    }
    return this;
}
