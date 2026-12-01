/* class_14205a400::class_14205a400 @ 0x1416b19d0
 * name: class_14205a400::class_14205a400 (vtable); C name class_14205a400__ctor
 * 270 bytes, 15 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416b19e3 sub_1416b3900
 *   0x1416b19fe (indirect)
 *   0x1416b1a0f sub_1416b1e80
 *   0x1416b1a2a (indirect)
 *   0x1416b1a43 (indirect)
 *   0x1416b1a65 (indirect)
 *   0x1416b1a6c sub_141592080
 *   0x1416b1a75 sub_141592080
 *   0x1416b1a7e sub_141592080
 *   0x1416b1a87 sub_141592080
 *   0x1416b1acd (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14205a400 g_14205a400 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_14205a400 [likely: installs]
 * interface:
 *   signature: void class_14205a400__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205a400; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x70_64, f0x90_64, f0xb8_64, f0xc0_64, f0x158_64 */

struct s_1416b19d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b19d0_32) == 16, "");

// 0x1416b19d0 class_14205a400__ctor (270 bytes)
// likely: that there is no result (heuristic)
void class_14205a400__ctor(struct class_14205a400 *this)
{
    uint64_t v1, v3, v5, v12, v13, v14;
    void *v2, *v4, *v6, *v7, *v8, *v10, *v15;
    uint32_t v9;
    struct s_1416b19d0_32 *v11;

    this->vt = (void *)&g_14205a400;
    sub_1416b3900(this);
    v1 = this->f0x158_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14251f348;
        VCALL(v2, 12)(v2, v1) /* likely */;
    }
    sub_1416b1e80(this->f0xb8_64, this->f0xc0_64);
    v3 = this->f0xb8_64;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_14251f348;
        VCALL(v4, 12)(v4, v3) /* likely */;
    }
    v5 = this->f0x90_64;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_14251f348;
        VCALL(v6, 12)(v6, v5) /* likely */;
    }
    v7 = (void *)(this->f0x70_64 & 0xfffffffffffffffc);
    v8 = v7 + 8;
    v9 = *(uint32_u *)v8;
    *(uint32_u *)v8 = v9 - 1;
    if (v9 == 1) {
        v10 = *(ptr_u *)&g_14251f348;
        VCALL(v10, 12)(v10, v7) /* likely */;
    }
    sub_141592080((void *)this + 88);
    sub_141592080((void *)this + 64);
    sub_141592080((void *)this + 40);
    sub_141592080((void *)this + 16);
    v11 = (struct s_1416b19d0_32 *)this->f0x8_64;
    if (v11 == NULL) {
        return;
    }
    v12 = 0;
    v13 = v11->f0x8_64 + 1;
    do {
        v14 = v12 + this->f0x8_64 + 16;
        if (*(uint64_u *)v14 != -2) {
            *(uint64_u *)v14 = 0xfffffffffffffffe;
        }
        v12 = v12 + 16;
        v13 = v13 - 1;
    } while (v13 != 0);
    v15 = *(ptr_u *)&g_14251f348;
    VCALL(v15, 12)(v15, this->f0x8_64) /* likely */;
    this->f0x8_64 = 0;
    return;
}
