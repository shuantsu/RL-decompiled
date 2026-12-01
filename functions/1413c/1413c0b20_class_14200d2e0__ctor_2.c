/* class_14200d2e0::class_14200d2e0 (2) @ 0x1413c0b20
 * name: class_14200d2e0::class_14200d2e0 (2) (vtable); C name class_14200d2e0__ctor_2
 * 343 bytes, 29 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c0b76 sub_14135f680
 *   0x1413c0b84 sub_14135f700
 *   0x1413c0b9a sub_14135f680
 *   0x1413c0ba8 sub_14135f700
 *   0x1413c0bbe sub_14135f680
 *   0x1413c0bcc sub_14135f700
 *   0x1413c0be2 sub_14135f680
 *   0x1413c0bf0 sub_14135f700
 *   0x1413c0c06 sub_14135f680
 *   0x1413c0c14 sub_14135f700
 *   0x1413c0c2a sub_14135f680
 *   0x1413c0c38 sub_14135f700
 *   0x1413c0c4e sub_14135f680
 *   0x1413c0c5c sub_14135f700
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x14200d2e0 g_14200d2e0 stored
 * constructor candidate of class_14200d2e0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14200d2e0__ctor_2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200d2e0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64 */

struct s_1413c0b20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14135f680_0 * */
    uint64_t f0x18_64; /* struct s_14135f680_0 * */
    uint64_t f0x20_64; /* struct s_14135f680_0 * */
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64; /* struct s_14135f680_0 * */
    uint64_t f0x38_64; /* struct s_14135f680_0 * */
    uint64_t f0x40_64; /* struct s_14135f680_0 * */
    uint64_t f0x48_64; /* struct s_14135f680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c0b20_1) == 80, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1413c0b20 class_14200d2e0__ctor_2 (343 bytes)
// likely: the result (heuristic)
struct class_14200d2e0 *class_14200d2e0__ctor_2(struct class_14200d2e0 *this, struct s_1413c0b20_1 *a2)
{
    struct s_14135f680_0 *v1;
    struct s_14135f700_0 *v2;
    struct s_14135f680_0 *v3;
    struct s_14135f700_0 *v4;
    struct s_14135f680_0 *v5;
    struct s_14135f700_0 *v6;
    struct s_14135f680_0 *v7;
    struct s_14135f700_0 *v8;
    struct s_14135f680_0 *v9;
    struct s_14135f700_0 *v10;
    struct s_14135f680_0 *v11;
    struct s_14135f700_0 *v12;
    struct s_14135f680_0 *v13;
    struct s_14135f700_0 *v14;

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
    v1 = (struct s_14135f680_0 *)a2->f0x10_64;
    if (v1 != NULL) {
        sub_14135f680(v1);
    }
    v2 = (struct s_14135f700_0 *)this->f0x10_64;
    if (v2 != NULL) {
        sub_14135f700(v2);
    }
    this->f0x10_64 = a2->f0x10_64;
    v3 = (struct s_14135f680_0 *)a2->f0x18_64;
    if (v3 != NULL) {
        sub_14135f680(v3);
    }
    v4 = (struct s_14135f700_0 *)this->f0x18_64;
    if (v4 != NULL) {
        sub_14135f700(v4);
    }
    this->f0x18_64 = a2->f0x18_64;
    v5 = (struct s_14135f680_0 *)a2->f0x20_64;
    if (v5 != NULL) {
        sub_14135f680(v5);
    }
    v6 = (struct s_14135f700_0 *)this->f0x20_64;
    if (v6 != NULL) {
        sub_14135f700(v6);
    }
    this->f0x20_64 = a2->f0x20_64;
    v7 = (struct s_14135f680_0 *)a2->f0x30_64;
    if (v7 != NULL) {
        sub_14135f680(v7);
    }
    v8 = (struct s_14135f700_0 *)this->f0x30_64;
    if (v8 != NULL) {
        sub_14135f700(v8);
    }
    this->f0x30_64 = a2->f0x30_64;
    v9 = (struct s_14135f680_0 *)a2->f0x38_64;
    if (v9 != NULL) {
        sub_14135f680(v9);
    }
    v10 = (struct s_14135f700_0 *)this->f0x38_64;
    if (v10 != NULL) {
        sub_14135f700(v10);
    }
    this->f0x38_64 = a2->f0x38_64;
    v11 = (struct s_14135f680_0 *)a2->f0x40_64;
    if (v11 != NULL) {
        sub_14135f680(v11);
    }
    v12 = (struct s_14135f700_0 *)this->f0x40_64;
    if (v12 != NULL) {
        sub_14135f700(v12);
    }
    this->f0x40_64 = a2->f0x40_64;
    v13 = (struct s_14135f680_0 *)a2->f0x48_64;
    if (v13 != NULL) {
        sub_14135f680(v13);
    }
    v14 = (struct s_14135f700_0 *)this->f0x48_64;
    if (v14 != NULL) {
        sub_14135f700(v14);
    }
    this->f0x48_64 = a2->f0x48_64;
    return this;
}
