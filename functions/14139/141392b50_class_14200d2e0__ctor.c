/* class_14200d2e0::class_14200d2e0 @ 0x141392b50
 * name: class_14200d2e0::class_14200d2e0 (vtable); C name class_14200d2e0__ctor
 * 339 bytes, 15 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141392be1 (indirect)
 *   0x141392bf2 sub_14135f700
 *   0x141392c09 sub_14135f700
 *   0x141392c20 sub_14135f700
 *   0x141392c37 sub_14135f700
 *   0x141392c4e sub_14135f700
 *   0x141392c65 sub_14135f700
 *   0x141392c7c sub_14135f700
 *   0x141392c90 __security_check_cookie
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x14200d2e0 g_14200d2e0 stored
 *   0x14200d2e8 g_14200d2e8 arg
 * constructor candidate of class_14200d2e0 [likely: installs]
 * interface:
 *   signature: i64@rax class_14200d2e0__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200d2e0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x141392b50 class_14200d2e0__ctor (339 bytes)
// likely: the result (heuristic)
struct class_14200d2e0 *class_14200d2e0__ctor(struct class_14200d2e0 *this, void *a2)
{
    void *v1;
    struct s_14135f700_0 *v2;
    uint64_t v3, v5, v7, v9, v11, v13, v15;
    struct s_14135f700_0 *v4;
    struct s_14135f700_0 *v6;
    struct s_14135f700_0 *v8;
    struct s_14135f700_0 *v10;
    struct s_14135f700_0 *v12;
    struct s_14135f700_0 *v14;
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint8_t local_28[16];
    uint64_t local_18;

    this->vt = (void *)&g_141dfa7f0;
    this->f0x8_32 = 1;
    this->vt = (void *)&g_14200d2e0;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    this->f0x40_64 = 0;
    this->f0x48_64 = 0;
    local_18 = 0;
    v1 = *(ptr_u *)a2;
    *(uint128_u *)local_48 = 0;
    *(uint128_u *)local_38 = 0;
    *(uint128_u *)local_28 = 0;
    VTCALL(v1, 4)(a2, local_48, &g_14200d2e8, 7) /* likely */;
    v2 = (struct s_14135f700_0 *)this->f0x10_64;
    v3 = *(uint64_u *)local_48;
    if (v2 != NULL) {
        sub_14135f700(v2);
    }
    this->f0x10_64 = v3;
    v4 = (struct s_14135f700_0 *)this->f0x18_64;
    v5 = *(uint64_u *)&local_48[8];
    if (v4 != NULL) {
        sub_14135f700(v4);
    }
    this->f0x18_64 = v5;
    v6 = (struct s_14135f700_0 *)this->f0x20_64;
    v7 = *(uint64_u *)local_38;
    if (v6 != NULL) {
        sub_14135f700(v6);
    }
    this->f0x20_64 = v7;
    v8 = (struct s_14135f700_0 *)this->f0x30_64;
    v9 = *(uint64_u *)&local_38[8];
    if (v8 != NULL) {
        sub_14135f700(v8);
    }
    this->f0x30_64 = v9;
    v10 = (struct s_14135f700_0 *)this->f0x38_64;
    v11 = *(uint64_u *)local_28;
    if (v10 != NULL) {
        sub_14135f700(v10);
    }
    this->f0x38_64 = v11;
    v12 = (struct s_14135f700_0 *)this->f0x40_64;
    v13 = *(uint64_u *)&local_28[8];
    if (v12 != NULL) {
        sub_14135f700(v12);
    }
    this->f0x40_64 = v13;
    v14 = (struct s_14135f700_0 *)this->f0x48_64;
    v15 = local_18;
    if (v14 != NULL) {
        sub_14135f700(v14);
    }
    this->f0x48_64 = v15;
    return this;
}
