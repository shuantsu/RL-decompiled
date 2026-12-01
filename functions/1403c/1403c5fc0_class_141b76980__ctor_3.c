/* class_141b76980::class_141b76980 (3) @ 0x1403c5fc0
 * name: class_141b76980::class_141b76980 (3) (vtable); C name class_141b76980__ctor_3
 * 251 bytes, 6 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403c5ff3 (indirect)
 *   0x1403c602a __std_exception_copy (import)
 *   0x1403c6080 _invoke_watson (import)
 *   0x1403c6087 sub_1417096b8
 *   0x1403c60a8 __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141b69600 g_141b69600 stored
 *   0x141b76980 g_141b76980 stored
 * constructor candidate of class_141b76980 [likely: installs]
 * interface:
 *   signature: i64@rax class_141b76980__ctor_3(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b76980; /* likely: a class, its layout is in types.h */

struct s_1403c5fc0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c5fc0_1) == 16, "");

// 0x1403c5fc0 class_141b76980__ctor_3 (251 bytes)
// likely: the result (heuristic)
struct class_141b76980 *class_141b76980__ctor_3(struct class_141b76980 *this, struct s_1403c5fc0_1 *a2)
{
    void *v1, *v3, *v5;
    uint64_t v2, v4;
    uint128_t v6;
    uint64_t local_48;
    uint8_t local_40;
    uint64_t local_38;
    uint64_t local_20;

    local_48 = (uint64_t)this;
    v1 = (void *)a2->f0x8_64;
    VCALL(v1, 2)(v1, &local_38, a2->f0x0_32) /* likely */;
    v2 = local_20;
    this->vt = (void *)&g_141b69600;
    v3 = (void *)this + 8;
    local_40 = 1;
    local_48 = v2 > 15 ? local_38 : (uint64_t)&local_38;
    *(uint128_u *)v3 = 0;
    __std_exception_copy(&local_48, v3) /* likely */;
    v4 = local_20;
    this->vt = (void *)&g_141b69600;
    if (v4 >= 16) {
        v5 = (void *)local_38;
        if (v4 + 1 >= 4096) {
            if ((uint64_t)v5 - *(uint64_u *)(v5 - 8) - 8 >= 32) {
                _invoke_watson(0, 0, 0, 0, 0) /* likely */;
                __trap("bp");
            }
        }
        sub_14038f780();
    }
    v6 = *(uint128_u *)a2;
    this->vt = (void *)&g_141b76980;
    *(uint128_u *)((void *)this + 24) = v6;
    return this;
}
