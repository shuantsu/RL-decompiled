/* class_142081368::class_142081368 (2) @ 0x141812150
 * name: class_142081368::class_142081368 (2) (vtable); C name class_142081368__ctor_2
 * 154 bytes, 7 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14181219e (indirect)
 *   0x1418121c8 (indirect)
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142081368 g_142081368 addr|stored
 *   0x1425578d0 g_1425578d0 read 8
 * constructor candidate of class_142081368 [likely: installs]
 * interface:
 *   signature: void class_142081368__ctor_2(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142081368; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x18_32, f0x1c_32 */

struct s_141812150_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141812150_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141812150_32) == 24, "");

// 0x141812150 class_142081368__ctor_2 (154 bytes)
// likely: that there is no result (heuristic)
void class_142081368__ctor_2(struct class_142081368 *this)
{
    uint32_t v1, v2;
    void *v3, *v6, *v8;
    struct s_141812150_32 *v4, *v5;
    uint64_t v7;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_142081368;
    v1 = this->f0x18_32;
    v2 = v1;
    v3 = (void *)this->f0x8_64;
    while (v2 != 0) {
        v4 = *(ptr_u *)v3;
        while (v4 != NULL) {
            v5 = (struct s_141812150_32 *)v4->f0x10_64;
            v6 = *(ptr_u *)&g_1425578d0;
            VCALL(v6, 5)(v6, v4) /* likely */;
            this->f0x1c_32 = this->f0x1c_32 - 1;
            v4 = v5;
        }
        v2 = v2 - 1;
        v3 = v3 + 8;
    }
    v7 = this->f0x8_64;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_1425578d0;
        VCALL(v8, 5)(v8, v7) /* likely */;
        this->f0x8_64 = 0;
    }
    return;
}
