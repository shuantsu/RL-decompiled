/* sub_1417e36b0 @ 0x1417e36b0
 * 257 bytes, 13 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fda75
 * calls:
 *   0x1417e36d6 sub_141773420
 *   0x1417e36e2 (indirect)
 *   0x1417e36f0 (indirect)
 *   0x1417e36fe (indirect)
 *   0x1417e371a sub_141802f00
 *   0x1417e3774 (indirect)
 *   0x1417e378e sub_141857a40
 *   0x1417e379e sub_1417734d0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14207d4d0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_1417e36b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420931d0; /* likely: a class, its layout is in types.h; fields used here: f0x178_64 */

struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x280_64, f0x2b8_32, f0x2bc_32, f0x2c0_32, f0x4c0_64, f0x550_32, f0x558_32 */

struct s_1418053e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1417e36b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[456];
    uint32_t f0x1c8_32;
    uint8_t _pad_0x1cc[20];
    uint32_t f0x1e0_32;
    uint8_t _pad_0x1e4[68];
    uint32_t f0x228_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e36b0_32) == 556, "");

// 0x1417e36b0 sub_1417e36b0 (257 bytes)
// likely: the result (heuristic)
int8_t sub_1417e36b0(struct class_14207d4d0 *this, struct class_1420931d0 *a2)
{
    void *v1;
    bool v2;
    uint64_t v3;
    struct s_1417e36b0_32 *v4;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    v1 = (void *)this + 664;
    sub_141773420(v1);
    if ((uint32_t)this->vt->vf5(this) /* likely */ == 4) {
        sub_141802f00(this->f0x280_64, a2 == NULL ? 0 : (uint64_t)a2 + 8);
    } else if ((uint32_t)this->vt->vf5(this) /* likely */ == 5) {
        sub_141802f00(this->f0x280_64, a2 == NULL ? 0 : (uint64_t)a2 + 8);
    } else {
        a2->vt->vf125(a2) /* likely */;
    }
    v2 = a2->f0x178_64 == 0;
    if (v2) {
        this->f0x550_32 = this->f0x550_32 - 1;
        this->f0x2bc_32 = this->f0x2bc_32 - 1;
    } else {
        this->f0x558_32 = this->f0x558_32 - 1;
        this->f0x2c0_32 = this->f0x2c0_32 - 1;
    }
    v3 = this->f0x4c0_64 + 456;
    *(uint32_u *)v3 = *(uint32_u *)v3 - 1;
    v4 = (struct s_1417e36b0_32 *)this->f0x4c0_64;
    if (v2) {
        v4->f0x1e0_32 = v4->f0x1e0_32 - 1;
    } else {
        v4->f0x228_32 = v4->f0x228_32 - 1;
    }
    if (!((a2->vt->vf21(a2) /* likely */ >> 14) & 1)) {
        sub_141857a40((void *)this + 608, (void *)a2 + 312);
    }
    this->f0x2b8_32 = this->f0x2b8_32 - 1;
    sub_1417734d0(v1);
    return 1;
}
