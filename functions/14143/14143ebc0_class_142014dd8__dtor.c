/* class_142014dd8::~class_142014dd8 @ 0x14143ebc0
 * name: class_142014dd8::~class_142014dd8 (vtable); C name class_142014dd8__dtor
 * 543 bytes, 20 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14143ebf2 sub_141440250
 *   0x14143ec1a sub_14139e5d0
 *   0x14143ec26 sub_14139e5d0
 *   0x14143ec3c (indirect)
 *   0x14143ec50 (indirect)
 *   0x14143ec64 (indirect)
 *   0x14143ec78 (indirect)
 *   0x14143ec8c (indirect)
 *   0x14143ec96 sub_14139e5d0
 *   0x14143eca9 sub_14139e5d0
 *   0x14143ecc1 sub_14135f720
 *   0x14143ecd2 sub_14135f720
 *   0x14143ecde sub_14143eb30
 *   0x14143ecef sub_14135f700
 *   0x14143ed13 (indirect)
 *   0x14143ed1d sub_1413fee60
 *   0x14143ed31 (indirect)
 *   0x14143ed3e sub_14143ede0
 *   0x14143ed5f sub_14135f720
 *   0x14143ed70 (indirect)
 *   0x14143ed7f (indirect)
 *   0x14143ed86 sub_1413655e0
 *   0x14143edaa (indirect)
 * tail calls:
 *   class_141dfa7f0::~class_141dfa7f0
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420088c8 g_1420088c8 stored
 *   0x1420088d8 g_1420088d8 stored
 *   0x14200e7d0 g_14200e7d0 stored
 *   0x142014dd8 g_142014dd8 stored
 *   0x142014de0 g_142014de0 stored
 *   0x142014df0 g_142014df0 stored
 *   0x14251f348 g_14251f348 read 8
 * destructor of class_142014dd8 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_142014dd8__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142014dd8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x11f8_64, f0x1228_64, f0x1260_64, f0x1270_64, f0x12a0_64, f0x12a8_64, f0x13b8_64, f0x14d8_64, f0x1aa8_64, f0x1ac0_64, f0x1ad8_64, f0x1af8_64, f0x1b10_64, f0x1b78_64, … (18 in all) */

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x14143ebc0 class_142014dd8__dtor (543 bytes)
// likely: that there is no result (heuristic)
void class_142014dd8__dtor(struct class_142014dd8 *this)
{
    void *v1, *v2, *v3, *v4, *v5, *v10, *v11, *v12, *v14, *v16, *v17, *v18, *v20;
    struct s_14135f720_0 *v6;
    struct s_14135f720_0 *v7;
    struct s_14135f700_0 *v8;
    uint64_t v9, v13;
    struct s_14135f720_0 *v15;
    uint32_t v19;

    this->vt = (void *)&g_142014dd8;
    this->f0x10_64 = (uint64_t)&g_142014de0;
    this->f0x18_64 = (uint64_t)&g_142014df0;
    sub_141440250(this);
    this->f0x1c30_64 = (uint64_t)&g_14200e7d0;
    this->f0x1bd0_64 = (uint64_t)&g_14200e7d0;
    this->f0x1b78_64 = (uint64_t)&g_14200e7d0;
    sub_14139e5d0((void *)this + 6992);
    sub_14139e5d0((void *)this + 6952);
    v1 = *(ptr_u *)&g_14251f348;
    VCALL(v1, 12)(v1, this->f0x1b10_64) /* likely */;
    v2 = *(ptr_u *)&g_14251f348;
    VCALL(v2, 12)(v2, this->f0x1af8_64) /* likely */;
    v3 = *(ptr_u *)&g_14251f348;
    VCALL(v3, 12)(v3, this->f0x1ad8_64) /* likely */;
    v4 = *(ptr_u *)&g_14251f348;
    VCALL(v4, 12)(v4, this->f0x1ac0_64) /* likely */;
    v5 = *(ptr_u *)&g_14251f348;
    VCALL(v5, 12)(v5, this->f0x1aa8_64) /* likely */;
    sub_14139e5d0((void *)this + 5344);
    this->f0x14d8_64 = (uint64_t)&g_14200e7d0;
    sub_14139e5d0((void *)this + 5064);
    this->f0x13b8_64 = (uint64_t)&g_14200e7d0;
    v6 = (struct s_14135f720_0 *)this->f0x12a8_64;
    if (v6 != NULL) {
        sub_14135f720(v6);
    }
    v7 = (struct s_14135f720_0 *)this->f0x12a0_64;
    if (v7 != NULL) {
        sub_14135f720(v7);
    }
    sub_14143eb30((void *)this + 4760);
    v8 = (struct s_14135f700_0 *)this->f0x1270_64;
    if (v8 != NULL) {
        sub_14135f700(v8);
    }
    v9 = this->f0x1228_64;
    this->f0x1260_64 = (uint64_t)&g_1420088d8;
    v10 = *(ptr_u *)&g_14251f348;
    VCALL(v10, 12)(v10, v9) /* likely */;
    sub_1413fee60((void *)this + 4608);
    v11 = (void *)this->f0x11f8_64;
    if (v11 != NULL) {
        VCALL(v11, 2)(v11) /* likely */;
    }
    sub_14143ede0((void *)this + 4248);
    v12 = (void *)this + 4360;
    v13 = 32;
    do {
        v14 = v12 - 128;
        v15 = *(ptr_u *)v14;
        if (v15 != NULL) {
            sub_14135f720(v15);
        }
        v16 = *(ptr_u *)(v12 - 136);
        if (v16 != NULL) {
            VCALL(v16, 2)(v16) /* likely */;
        }
        v17 = *(ptr_u *)(v12 - 144);
        if (v17 != NULL) {
            VCALL(v17, 2)(v17) /* likely */;
        }
        sub_1413655e0(v12 - 208);
        v18 = *(ptr_u *)(v12 - 184);
        if (v18 == NULL) goto continue_b18;
        v19 = *(uint32_u *)v18;
        *(uint32_u *)v18 = v19 - 1;
        if (v19 == 1) {
            v20 = *(ptr_u *)&g_14251f348;
            VCALL(v20, 12)(v20, v18) /* likely */;
        }
    continue_b18:
        v12 = v14;
        v13 = v13 - 1;
    } while (v13 != 0);
    this->f0x18_64 = (uint64_t)&g_1420088d8;
    this->f0x10_64 = (uint64_t)&g_1420088c8;
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
}
