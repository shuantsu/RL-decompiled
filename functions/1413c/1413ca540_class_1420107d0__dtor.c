/* class_1420107d0::~class_1420107d0 @ 0x1413ca540
 * name: class_1420107d0::~class_1420107d0 (vtable); C name class_1420107d0__dtor
 * 164 bytes, 12 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ca571 (indirect)
 *   0x1413ca587 (indirect)
 *   0x1413ca59d (indirect)
 *   0x1413ca5b5 (indirect)
 *   0x1413ca5c7 sub_1413793c0
 * tail calls:
 *   class_141dfa7f0::class_141dfa7f0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200c650 g_14200c650 stored
 *   0x1420107d0 g_1420107d0 stored
 *   0x142010a68 g_142010a68 stored
 *   0x14251f348 g_14251f348 read 8
 * destructor of class_1420107d0 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_1420107d0__dtor(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420107d0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x6d_8 */

struct s_1413ca540_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ca540_32) == 16, "");

// 0x1413ca540 class_1420107d0__dtor (164 bytes)
// likely: that there is no result (heuristic)
void class_1420107d0__dtor(struct class_1420107d0 *this)
{
    uint64_t v1, v3, v5, v10;
    void *v2, *v4, *v6, *v8;
    uint8_t v7;
    struct s_1413ca540_32 *v9;

    v1 = this->f0x50_64;
    this->vt = (void *)&g_1420107d0;
    this->f0x18_64 = (uint64_t)&g_142010a68;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14251f348;
        VCALL(v2, 12)(v2, v1) /* likely */;
    }
    v3 = this->f0x58_64;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_14251f348;
        VCALL(v4, 12)(v4, v3) /* likely */;
    }
    v5 = this->f0x60_64;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_14251f348;
        VCALL(v6, 12)(v6, v5) /* likely */;
    }
    v7 = this->f0x6d_8;
    if (v7 != 0) {
        v8 = (void *)this + ((uint64_t)v7 << 2);
        VCALL(v8, 0)(v8, 0) /* likely */;
    }
    v9 = (struct s_1413ca540_32 *)this->f0x48_64;
    if (v9 != NULL) {
        v10 = v9->f0x8_64;
        v9->f0x8_64 = v10 - 1;
        if (v10 == 1) {
            sub_1413793c0(v9);
        }
    }
    this->f0x18_64 = (uint64_t)&g_14200c650;
    class_141dfa7f0__ctor((struct class_141dfa7f0 *)this); return;
}
