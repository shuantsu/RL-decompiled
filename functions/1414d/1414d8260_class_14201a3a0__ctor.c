/* class_14201a3a0::class_14201a3a0 @ 0x1414d8260
 * name: class_14201a3a0::class_14201a3a0 (vtable); C name class_14201a3a0__ctor
 * 260 bytes, 18 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d829f sub_14135f720
 *   0x1414d82bf (indirect)
 *   0x1414d82d6 sub_1413c5530
 *   0x1414d82e2 sub_1414d7770
 *   0x1414d82f1 sub_1414e77a0
 *   0x1414d82ff sub_14135f720
 *   0x1414d830d sub_14135f700
 *   0x1414d831b sub_14135f700
 *   0x1414d8330 sub_1413793c0
 *   0x1414d8348 sub_14135f700
 * tail calls:
 *   class_141dfa7f0::~class_141dfa7f0
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201a3a0 g_14201a3a0 stored
 *   0x14201c170 g_14201c170 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_14201a3a0 [likely: installs]
 * interface:
 *   signature: void class_14201a3a0__ctor(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201a3a0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x28_64, f0x30_64, f0x38_64, f0x50_64, f0x58_8, f0x618_64, f0x628_64, f0x630_64 */

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_1414d8260_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d8260_32) == 16, "");

// 0x1414d8260 class_14201a3a0__ctor (260 bytes)
// likely: that there is no result (heuristic)
void class_14201a3a0__ctor(struct class_14201a3a0 *this)
{
    uint64_t v1, v9;
    void *v2, *v4;
    struct s_14135f720_0 *v3;
    struct s_14135f720_0 *v5;
    struct s_14135f700_0 *v6;
    struct s_14135f700_0 *v7;
    struct s_1414d8260_32 *v8;
    struct s_14135f700_0 *v10;

    this->vt = (void *)&g_14201c170;
    v1 = this->f0x630_64;
    v2 = (void *)(this->f0x628_64 + ((v1 - 1) << 3));
    while (v1 != 0) {
        v3 = *(ptr_u *)v2;
        if (v3 != NULL) {
            sub_14135f720(v3);
        }
        v2 = v2 - 8;
        v1 = v1 - 1;
    }
    v4 = *(ptr_u *)&g_14251f348;
    VCALL(v4, 12)(v4, this->f0x628_64) /* likely */;
    sub_1413c5530(this->f0x618_64, (void *)this + 312, 156);
    sub_1414d7770((void *)this + 128);
    if (this->f0x58_8 >= 5) {
        sub_1414e77a0((void *)this + 88);
    }
    v5 = (struct s_14135f720_0 *)this->f0x50_64;
    if (v5 != NULL) {
        sub_14135f720(v5);
    }
    v6 = (struct s_14135f700_0 *)this->f0x38_64;
    if (v6 != NULL) {
        sub_14135f700(v6);
    }
    v7 = (struct s_14135f700_0 *)this->f0x30_64;
    if (v7 != NULL) {
        sub_14135f700(v7);
    }
    v8 = (struct s_1414d8260_32 *)this->f0x28_64;
    if (v8 != NULL) {
        v9 = v8->f0x8_64;
        v8->f0x8_64 = v9 - 1;
        if (v9 == 1) {
            sub_1413793c0(v8);
        }
    }
    this->vt = (void *)&g_14201a3a0;
    v10 = (struct s_14135f700_0 *)this->f0x18_64;
    if (v10 != NULL) {
        sub_14135f700(v10);
    }
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
}
