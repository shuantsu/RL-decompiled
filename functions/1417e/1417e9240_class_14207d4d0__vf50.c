/* class_14207d4d0::vf50 @ 0x1417e9240
 * name: class_14207d4d0::vf50 (vtable); C name class_14207d4d0__vf50
 * 255 bytes, 10 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417e92aa (indirect)
 *   0x1417e92bb (indirect)
 *   0x1417e92d6 (indirect)
 *   0x1417e9307 (indirect)
 *   0x1417e9310 (indirect)
 *   0x1417e9321 sub_1418048d0
 * tail calls:
 *   sub_1417e8d30
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14207d4d0 (slot 50, introduced)
 * vtable slots:
 *   slot 50 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: void class_14207d4d0__vf50(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x138_64, f0x140_64, f0x280_64, f0x2a0_64 */

struct s_1417e9240_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e9240_32) == 40, "");

struct s_1418048d0_0; /* likely: accessed elsewhere (types.h) */

// 0x1417e9240 class_14207d4d0__vf50 (255 bytes)
// likely: that there is no result (heuristic)
void class_14207d4d0__vf50(struct class_14207d4d0 *this)
{
    uint32_t v1;
    uint64_t v2, v3, v5, v7;
    void *v4, *v6, *v8, *v10;
    struct s_1417e9240_32 *v9;

    v1 = (int64_t)(this->f0x140_64 - this->f0x138_64) / 24;
    if (this->f0x2a0_64 != 0) {
        if (v1 != 0) {
            v2 = 0;
            v3 = v1;
            do {
                v4 = *(ptr_u *)(v2 + this->f0x138_64);
                v5 = VCALL(v4, 8)(v4) /* likely */;
                v6 = *(ptr_u *)(v2 + this->f0x138_64 + 8);
                v7 = VCALL(v6, 8)(v6) /* likely */;
                v8 = (void *)this->f0x2a0_64;
                VCALL(v8, 0)(v8, v5, v7, *(uint32_u *)(v2 + this->f0x138_64 + 16)) /* likely */;
                v2 = v2 + 24;
                v3 = v3 - 1;
            } while (v3 != 0);
        }
    }
    v9 = *(ptr_u *)&g_1425578c8;
    if (v9 == NULL) {
        __trap("bp");
    }
    v10 = (void *)VCALL(&v9->f0x20_64, 6)((void *)v9 + 32) /* likely */;
    if ((uint8_t)VCALL(v10, 3)(v10) /* likely */ != 0) {
        sub_1418048d0(this->f0x280_64, (void *)this + 312);
    }
    this->f0x140_64 = this->f0x138_64;
    sub_1417e8d30(this); return;
}
