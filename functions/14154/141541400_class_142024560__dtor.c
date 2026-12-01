/* class_142024560::~class_142024560 @ 0x141541400
 * name: class_142024560::~class_142024560 (vtable); C name class_142024560__dtor
 * 195 bytes, 14 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14154141e sub_14135f720
 *   0x14154142a sub_141541380
 *   0x141541433 sub_141541380
 *   0x141541458 sub_14135f720
 *   0x14154147a (indirect)
 *   0x141541481 sub_1413743b0
 *   0x14154148f sub_14135f720
 *   0x14154149d sub_14135f700
 * tail calls:
 *   class_141dfa7f0::~class_141dfa7f0
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142024560 g_142024560 stored
 *   0x14251f348 g_14251f348 read 8
 * destructor of class_142024560 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_142024560__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142024560; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x58_64, f0x60_64, f0xa0_64 */

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x141541400 class_142024560__dtor (195 bytes)
// likely: that there is no result (heuristic)
void class_142024560__dtor(struct class_142024560 *this)
{
    struct s_14135f720_0 *v1;
    uint64_t v2, v5;
    void *v3, *v6;
    struct s_14135f720_0 *v4;
    struct s_14135f720_0 *v7;
    struct s_14135f700_0 *v8;

    v1 = (struct s_14135f720_0 *)this->f0xa0_64;
    if (v1 != NULL) {
        sub_14135f720(v1);
    }
    sub_141541380((void *)this + 136);
    sub_141541380((void *)this + 112);
    v2 = this->f0x60_64;
    v3 = (void *)(this->f0x58_64 + ((v2 - 1) << 3));
    while (v2 != 0) {
        v4 = *(ptr_u *)v3;
        if (v4 != NULL) {
            sub_14135f720(v4);
        }
        v3 = v3 - 8;
        v2 = v2 - 1;
    }
    v5 = this->f0x58_64;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_14251f348;
        VCALL(v6, 12)(v6, v5) /* likely */;
    }
    sub_1413743b0((void *)this + 32);
    v7 = (struct s_14135f720_0 *)this->f0x18_64;
    if (v7 != NULL) {
        sub_14135f720(v7);
    }
    v8 = (struct s_14135f700_0 *)this->f0x10_64;
    if (v8 != NULL) {
        sub_14135f700(v8);
    }
    this->vt = (void *)&g_142024560;
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
}
