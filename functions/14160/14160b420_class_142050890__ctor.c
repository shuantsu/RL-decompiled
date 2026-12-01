/* class_142050890::class_142050890 @ 0x14160b420
 * name: class_142050890::class_142050890 (vtable); C name class_142050890__ctor
 * 264 bytes, 1 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14160b429 class_142027670::class_142027670
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142050890 g_142050890 stored
 * constructor candidate of class_142050890 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142050890__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142050890; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64 */

struct s_1416134c0_1; /* likely: accessed elsewhere (types.h) */

struct s_14160b420_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14160b420_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160b420_32) == 136, "");

struct s_14160b420_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14160b420_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160b420_33) == 24, "");

struct s_14160b420_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_14160b420_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160b420_34) == 512, "");

struct s_14160b420_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160b420_35) == 92, "");

// 0x14160b420 class_142050890__ctor (264 bytes)
// likely: the result (heuristic)
struct class_142050890 *class_142050890__ctor(struct class_142050890 *this, struct s_1416134c0_1 *a2)
{
    struct s_14160b420_35 *v1, *v2, *v3, *v4, *v5, *v6, *v7;

    class_142027670__ctor((struct class_142027670 *)this, a2);
    this->vt = (void *)&g_142050890;
    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 128) + 16) + 504);
    this->f0x40_64 = (uint64_t)v1 + 64;
    v1->f0x58_32 = v1->f0x58_32 + 1;
    v2 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 128) + 16) + 504);
    this->f0x48_64 = (uint64_t)v2 + 64;
    v2->f0x58_32 = v2->f0x58_32 + 1;
    v3 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 128) + 16) + 504);
    this->f0x50_64 = (uint64_t)v3 + 64;
    v3->f0x58_32 = v3->f0x58_32 + 1;
    v4 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 128) + 16) + 504);
    this->f0x58_64 = (uint64_t)v4 + 64;
    v4->f0x58_32 = v4->f0x58_32 + 1;
    v5 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 128) + 16) + 504);
    this->f0x60_64 = (uint64_t)v5 + 64;
    v5->f0x58_32 = v5->f0x58_32 + 1;
    v6 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 128) + 16) + 504);
    this->f0x68_64 = (uint64_t)v6 + 64;
    v6->f0x58_32 = v6->f0x58_32 + 1;
    v7 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 128) + 16) + 504);
    this->f0x70_64 = (uint64_t)v7 + 64;
    v7->f0x58_32 = v7->f0x58_32 + 1;
    return this;
}
