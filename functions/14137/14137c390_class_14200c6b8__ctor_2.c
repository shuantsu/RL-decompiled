/* class_14200c6b8::class_14200c6b8 (2) @ 0x14137c390
 * name: class_14200c6b8::class_14200c6b8 (2) (vtable); C name class_14200c6b8__ctor_2
 * 236 bytes, 11 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137c404 sub_1413950a0
 *   0x14137c41d sub_14135f680
 *   0x14137c42b sub_14135f700
 *   0x14137c447 sub_14135f680
 *   0x14137c455 sub_14135f700
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x14200c6b8 g_14200c6b8 stored
 *   0x14200c6c0 g_14200c6c0 stored
 *   0x14200c6e8 g_14200c6e8 stored
 * constructor candidate of class_14200c6b8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14200c6b8__ctor_2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200c6b8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x68_8 */

struct s_14137c390_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14135f680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137c390_2) == 24, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

// 0x14137c390 class_14200c6b8__ctor_2 (236 bytes)
// likely: the result (heuristic)
struct class_14200c6b8 *class_14200c6b8__ctor_2(struct class_14200c6b8 *this, void *a2, struct s_14137c390_2 *a3, uint8_t a4)
{
    struct s_14135f680_0 *v1, *v2;
    struct s_14135f680_0 *v3, *v4;

    this->vt = (void *)&g_141dfa7f0;
    this->f0x8_32 = 1;
    this->vt = (void *)&g_14200c6b8;
    this->class_142008448_base.vt = (void *)&g_14200c6c0;
    this->f0x18_64 = (uint64_t)&g_14200c6e8;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    this->f0x30_64 = (uint64_t)&this->f0x30_64;
    this->f0x38_64 = (uint64_t)&this->f0x30_64;
    sub_1413950a0((void *)this + 64, 0) /* likely */;
    this->f0x68_8 = a4;
    if (a3 != NULL) {
        v1 = (struct s_14135f680_0 *)a3->f0x10_64;
        if (v1 != NULL) {
            sub_14135f680(v1);
        }
        v2 = (struct s_14135f680_0 *)this->f0x28_64;
        if (v2 != NULL) {
            sub_14135f700(v2);
        }
        this->f0x28_64 = (uint64_t)v1;
    }
    v3 = (struct s_14135f680_0 *)(a2 == NULL ? 0 : (uint64_t)a2 - 16);
    if (v3 != NULL) {
        sub_14135f680(v3);
    }
    v4 = (struct s_14135f680_0 *)this->f0x20_64;
    if (v4 != NULL) {
        sub_14135f700(v4);
    }
    this->f0x20_64 = (uint64_t)v3;
    return this;
}
