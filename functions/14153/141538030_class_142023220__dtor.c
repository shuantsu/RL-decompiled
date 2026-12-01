/* class_142023220::~class_142023220 @ 0x141538030
 * name: class_142023220::~class_142023220 (vtable); C name class_142023220__dtor
 * 233 bytes, 13 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141538058 sub_14135f700
 *   0x141538069 sub_14135f700
 *   0x14153808f (indirect)
 *   0x1415380b5 (indirect)
 *   0x1415380e0 (indirect)
 *   0x1415380ff (indirect)
 * tail calls:
 *   class_141dfa7f0::~class_141dfa7f0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142023220 g_142023220 stored
 *   0x14251f348 g_14251f348 read 8
 * destructor of class_142023220 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_142023220__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142023220; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x38_64, f0x40_32, f0x48_64, f0x78_64, f0x80_32, f0x88_64, f0xa8_64, f0xb0_64 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x141538030 class_142023220__dtor (233 bytes)
// likely: that there is no result (heuristic)
void class_142023220__dtor(struct class_142023220 *this)
{
    struct s_14135f700_0 *v1;
    struct s_14135f700_0 *v2;
    void *v3, *v4, *v5, *v6, *v8, *v9, *v10, *v12;
    uint32_t v7, v11;

    this->vt = (void *)&g_142023220;
    v1 = (struct s_14135f700_0 *)this->f0xb0_64;
    if (v1 != NULL) {
        sub_14135f700(v1);
    }
    v2 = (struct s_14135f700_0 *)this->f0xa8_64;
    if (v2 != NULL) {
        sub_14135f700(v2);
    }
    if (((uint8_t)(this->f0x80_32 >> 6) & 1) != 0) {
        v3 = (void *)this->f0x78_64;
        VCALL(v3, 2)(v3, (void *)this + 104, this->f0x88_64) /* likely */;
        this->f0x78_64 = 0;
    }
    this->f0x80_32 = 0;
    if (((uint8_t)(this->f0x40_32 >> 6) & 1) != 0) {
        v4 = (void *)this->f0x38_64;
        VCALL(v4, 2)(v4, (void *)this + 40, this->f0x48_64) /* likely */;
        this->f0x38_64 = 0;
    }
    this->f0x40_32 = 0;
    v5 = (void *)(this->f0x18_64 & 0xfffffffffffffffc);
    v6 = v5 + 8;
    v7 = *(uint32_u *)v6;
    *(uint32_u *)v6 = v7 - 1;
    if (v7 == 1) {
        v8 = *(ptr_u *)&g_14251f348;
        VCALL(v8, 12)(v8, v5) /* likely */;
    }
    v9 = (void *)(this->f0x10_64 & 0xfffffffffffffffc);
    v10 = v9 + 8;
    v11 = *(uint32_u *)v10;
    *(uint32_u *)v10 = v11 - 1;
    if (v11 == 1) {
        v12 = *(ptr_u *)&g_14251f348;
        VCALL(v12, 12)(v12, v9) /* likely */;
    }
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
}
