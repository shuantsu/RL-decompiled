/* class_141dfaa50::class_141dfaa50 @ 0x140c69f40
 * name: class_141dfaa50::class_141dfaa50 (vtable); C name class_141dfaa50__ctor
 * 260 bytes, 7 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419df6f0
 * calls:
 *   0x140c69f9a sub_140c518d0
 *   0x140c69fca (indirect)
 *   0x140c69fec (indirect)
 *   0x140c6a010 (indirect)
 *   0x140c6a02a (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x141dfaa50 g_141dfaa50 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 * constructor candidate of class_141dfaa50 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141dfaa50__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfaa50; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x110_32, f0x118_64, f0x120_32 */

struct s_140c69f40_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c69f40_1) == 4, "");

// 0x140c69f40 class_141dfaa50__ctor (260 bytes)
// likely: the result (heuristic)
struct class_141dfaa50 *class_141dfaa50__ctor(struct class_141dfaa50 *this, struct s_140c69f40_1 *a2, uint64_t a3)
{
    void *v1, *v2, *v6, *v7, *v8;
    uint64_t v3, v4, v5;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = (uint64_t)this;
    this->vt = (void *)&g_141dfa7f0;
    this->f0x8_32 = 1;
    this->vt = (void *)&g_141dfaa50;
    v1 = (void *)this + 16;
    this->f0x110_32 = 0;
    this->f0x118_64 = 0;
    local_18 = (uint64_t)v1;
    local_10 = a3;
    sub_140c518d0(a2, &local_18);
    *(uint128_u *)&this->f0x120_32 = 0;
    *(uint128_u *)((void *)this + 304) = 0;
    this->f0x120_32 = a2->f0x0_32;
    v2 = *(ptr_u *)&g_1424f43b0;
    VCALL(v2, 10)(v2, &shadow_1, v1) /* likely */;
    v3 = shadow_1;
    v4 = this->f0x118_64;
    if (v3 == 0) {
        v5 = v3;
    } else {
        v6 = *(ptr_u *)&g_1424f43b0;
        VCALL(v6, 211)(v6, v3) /* likely */;
        v5 = shadow_1;
    }
    this->f0x118_64 = v3;
    if (v4 != 0) {
        v7 = *(ptr_u *)&g_1424f43b0;
        VCALL(v7, 237)(v7, v4) /* likely */;
        v5 = shadow_1;
    }
    if (v5 != 0) {
        v8 = *(ptr_u *)&g_1424f43b0;
        VCALL(v8, 237)(v8, v5) /* likely */;
    }
    return this;
}
