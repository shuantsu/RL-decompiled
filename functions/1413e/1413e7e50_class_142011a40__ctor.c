/* class_142011a40::class_142011a40 @ 0x1413e7e50
 * name: class_142011a40::class_142011a40 (vtable); C name class_142011a40__ctor
 * 398 bytes, 17 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e7ea2 class_142011168::class_142011168
 *   0x1413e7ec4 sub_14135f680
 *   0x1413e7f0c (indirect)
 *   0x1413e7f46 sub_1413d45b0
 *   0x1413e7fa5 (indirect)
 *   0x1413e7fbe sub_1413d2ae0
 *   0x1413e7fce __security_check_cookie
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x142011a40 g_142011a40 stored
 *   0x142011e68 g_142011e68 stored
 * constructor candidate of class_142011a40 [likely: installs]
 * interface:
 *   signature: i64@rax class_142011a40__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i8 a6@stack+0x38)  [parameters at least these (an indirect call may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 17 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011a40; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64, f0x6a_16, f0x110_64, f0x118_64, f0x120_64, f0x128_64, f0x130_64, f0x138_64, f0x140_8, f0x140_16, f0x144_32 */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_1413e7e50_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e7e50_1) == 88, "");

// 0x1413e7e50 class_142011a40__ctor (398 bytes)
// likely: the result (heuristic)
struct class_142011a40 *class_142011a40__ctor(struct class_142011a40 *this, struct s_1413e7e50_1 *a2, struct s_14135f680_0 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    void *v1, *v2;
    uint128_t v3;
    uint8_t v4, v5, v7;
    bool v6;
    uint64_t v8;
    uint32_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (void *)a5;
    local_68 = *(uint32_u *)a6;
    class_142011168__ctor((struct class_142011168 *)this, a3, a4, v1, &local_68);
    this->vt = (void *)&g_142011a40;
    this->f0x18_64 = (uint64_t)&g_142011e68;
    if (a2 != NULL) {
        sub_14135f680(a2);
    }
    this->f0x110_64 = (uint64_t)a2;
    this->f0x118_64 = 0;
    this->f0x128_64 = 0;
    this->f0x130_64 = 0;
    this->f0x138_64 = 0;
    this->f0x140_16 = 0;
    this->f0x144_32 = 0;
    this->f0x20_64 = a4;
    this->f0x120_64 = 0;
    if (((uint32_t)VCALL(a2, 2)(a2) /* likely */ & 0xff00) == 0x8400) {
        v2 = (void *)a2->f0x50_64;
        if (v2 == NULL) {
            v3 = 0;
        } else {
            v3 = *(uint128_u *)v2;
        }
        local_58 = v3;
        local_48 = local_58;
        sub_1413d45b0(this, &local_48);
        this->f0x140_8 = this->f0x140_8 | 0x40;
    }
    v4 = a7;
    this->f0x6a_16 = this->f0x6a_16 | 0x400;
    v5 = (this->f0x140_8 | 1) & 0xdd;
    this->f0x140_8 = v5;
    v6 = v4 == 0;
    if (v6) {
        v7 = (uint32_t)v5 & 0xffffffef;
    } else {
        v7 = (uint32_t)v5 | 0x10;
    }
    this->f0x140_8 = v7;
    if (v1 != NULL && v4 == 0) {
        if (VCALL(v1, 67)(v1) /* likely */ != (uint64_t)a3) {
            v8 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            sub_1413d2ae0(this, v8);
            return this;
        }
    }
    if (v6) {
        return this;
    }
    v8 = (__clobbered_rdx & 0xffffffffffffff00) | 0;
    sub_1413d2ae0(this, v8);
    return this;
}
