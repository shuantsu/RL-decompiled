/* sub_14157ae90 @ 0x14157ae90
 * 127 bytes, 8 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14157aead sub_1416470b0
 *   0x14157aee1 sub_141543270
 *   0x14157aef0 sub_14163f7e0
 * tail calls:
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420251b0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14157ae90(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420251b0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x48_64 */

struct s_14157ae90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1416470b0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157ae90_32) == 136, "");

struct s_1416470b0_0; /* likely: accessed elsewhere (types.h) */

struct s_14157ae90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157ae90_33) == 36, "");

// 0x14157ae90 sub_14157ae90 (127 bytes)
// likely: that there is no result (heuristic)
void sub_14157ae90(struct class_1420251b0 *this)
{
    uint64_t v1, v5;
    struct s_14157ae90_33 *v2, *v3;
    void *v4;
    uint32_t v6;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = sub_1416470b0(*(uint64_u *)(this->f0x28_64 + 128), shadow_0);
    v2 = (struct s_14157ae90_33 *)this->f0x48_64;
    v3 = *(ptr_u *)v1;
    if (v3 == v2) {
        v4 = (void *)(uint64_t)this->vt;
        v5 = sub_14163f7e0(this);
        ((struct class_1420251b0_vtbl *)v4)->vf23(this, v5) /* likely */; return;
    }
    if (v2 != NULL) {
        if (((uint8_t)(uint64_t)v2 & 1) == 0) {
            v6 = v2->f0x20_32;
            if ((v6 & 0x3fffff) != 0) {
                v2->f0x20_32 = v6 - 1;
                sub_141543270(v2);
            }
        } else {
            this->f0x48_64 = (uint64_t)v2 - 1;
        }
    }
    this->f0x48_64 = (uint64_t)v3;
    v4 = (void *)(uint64_t)this->vt;
    v5 = sub_14163f7e0(this);
    ((struct class_1420251b0_vtbl *)v4)->vf23(this, v5) /* likely */; return;
}
