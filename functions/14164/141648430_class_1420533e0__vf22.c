/* class_1420533e0::vf22 @ 0x141648430
 * name: class_1420533e0::vf22 (vtable); C name class_1420533e0__vf22
 * 106 bytes, 8 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141648466 (indirect)
 * tail calls:
 *   sub_141649b00
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420533e0 (slot 22, introduced)
 * vtable slots:
 *   slot 22 of 0x1420533e0 vtable_1420533e0 [code]
 * interface:
 *   signature: void class_1420533e0__vf22(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141649b00_1; /* likely: accessed elsewhere (types.h) */

struct s_141648430_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141648430_1) == 110, "");

struct class_1420533e0; /* likely: a class, its layout is in types.h; fields used here: f0x158_64 */

struct s_141648430_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141648430_32) == 110, "");

struct s_141649b00_0; /* likely: accessed elsewhere (types.h) */

// 0x141648430 class_1420533e0__vf22 (106 bytes)
// likely: that there is no result (heuristic)
void class_1420533e0__vf22(struct class_1420533e0 *this, struct s_141648430_1 *a2, struct s_141649b00_1 *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1;
    uint64_t v2, v5;
    struct s_141648430_32 *v3;
    void *v4;

    v1 = a5;
    v2 = a6;
    if (a2 == NULL) {
        v3 = (struct s_141648430_32 *)this->f0x158_64;
        if (v3 == NULL) {
            sub_141649b00(0, a3, a4, v1, v2); return;
        }
        v4 = (void *)v3 + ((uint64_t)v3->f0x6d_8 << 2);
    } else {
        v4 = (void *)a2 + ((uint64_t)a2->f0x6d_8 << 2);
    }
    v5 = VCALL(v4, 1)(v4) /* likely */;
    if (v5 == 0) {
        sub_141649b00(0, a3, a4, v1, v2); return;
    }
    sub_141649b00(v5 - 56, a3, a4, v1, v2); return;
}
