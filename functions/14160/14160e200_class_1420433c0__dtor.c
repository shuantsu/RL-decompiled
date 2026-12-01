/* class_1420433c0::~class_1420433c0 @ 0x14160e200
 * name: class_1420433c0::~class_1420433c0 (vtable); C name class_1420433c0__dtor
 * 147 bytes, 3 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14160e21a sub_14160e360
 *   0x14160e226 sub_14160e4b0
 *   0x14160e232 sub_14160e0e0
 *   0x14160e23e sub_14160e530
 *   0x14160e24a sub_14160e2a0
 *   0x14160e256 sub_14160e410
 *   0x14160e25f sub_14160e180
 *   0x14160e283 (indirect)
 * tail calls:
 *   class_141dfa7f0::~class_141dfa7f0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420433c0 g_1420433c0 stored
 *   0x14251f348 g_14251f348 read 8
 * destructor of class_1420433c0 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_1420433c0__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420433c0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

// 0x14160e200 class_1420433c0__dtor (147 bytes)
// likely: that there is no result (heuristic)
void class_1420433c0__dtor(struct class_1420433c0 *this)
{
    void *v1, *v2, *v4;
    uint32_t v3;

    this->vt = (void *)&g_1420433c0;
    sub_14160e360((void *)this + 344);
    sub_14160e4b0((void *)this + 320);
    sub_14160e0e0((void *)this + 296);
    sub_14160e530((void *)this + 272);
    sub_14160e2a0((void *)this + 248);
    sub_14160e410((void *)this + 224);
    sub_14160e180((void *)this + 40);
    v1 = (void *)(this->f0x18_64 & 0xfffffffffffffffc);
    v2 = v1 + 8;
    v3 = *(uint32_u *)v2;
    *(uint32_u *)v2 = v3 - 1;
    if (v3 == 1) {
        v4 = *(ptr_u *)&g_14251f348;
        VCALL(v4, 12)(v4, v1) /* likely */;
    }
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
}
