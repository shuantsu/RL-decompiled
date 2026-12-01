/* class_141f1f910::class_141f1f910 (2) @ 0x14105abe0
 * name: class_141f1f910::class_141f1f910 (2) (vtable); C name class_141f1f910__ctor_2
 * 349 bytes, 20 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105ac77 memmove (import)
 *   0x14105acbb void AK::MemoryMgr::Free(int, void*)
 *   0x14105ad0d sub_141061850
 *   0x14105ad15 sub_141061560
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1f910 g_141f1f910 stored
 * constructor candidate of class_141f1f910 [likely: installs]
 * interface:
 *   signature: void class_141f1f910__ctor_2(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1f910; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_32, f0x24_32, f0x28_64, f0x30_64 */

struct s_14105abe0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14105abe0_32 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_14105abe0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105abe0_32) == 24, "");

struct s_14105abe0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105abe0_33) == 32, "");

// 0x14105abe0 class_141f1f910__ctor_2 (349 bytes)
// likely: that there is no result (heuristic)
void class_141f1f910__ctor_2(struct class_141f1f910 *this)
{
    void *v1, *v2, *v3;
    uint64_t v4;
    int64_t v5;
    struct s_14105abe0_32 *v6, *v8;
    struct s_14105abe0_33 *v7;

    this->vt = (void *)&g_141f1f910;
    v1 = (void *)this->f0x18_64;
    if ((uint64_t)v1 != (uint64_t)this->f0x20_32 * 48 + (uint64_t)v1) {
        v2 = v1;
        v3 = v1;
        do {
            if (*(uint64_u *)(v1 + 32) != 0) {
                v2 = v3;
                v1 = v1 + 48;
            } else {
                v4 = (uint64_t)(this->f0x20_32 - 1) * 48 + (uint64_t)v2;
                if ((uint64_t)v1 < v4) {
                    v5 = v4 - (uint64_t)v1;
                    memmove(v1, v1 + 48, (uint32_t)(v5 / 48 * 3) << 4, v5) /* likely */;
                    v3 = (void *)this->f0x18_64;
                }
                this->f0x20_32 = this->f0x20_32 - 1;
                v2 = v3;
            }
            v3 = v2;
        } while ((uint64_t)v1 != (uint64_t)this->f0x20_32 * 48 + (uint64_t)v3);
        v1 = v2;
    }
    if (v1 != NULL) {
        this->f0x20_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        this->f0x18_64 = 0;
        this->f0x24_32 = 0;
    }
    v6 = (struct s_14105abe0_32 *)this->f0x30_64;
    while (v6 != NULL) {
        v7 = (struct s_14105abe0_33 *)v6->f0x10_64;
        v8 = (struct s_14105abe0_32 *)v6->f0x0_64;
        if ((uint64_t)v6 != this->f0x30_64) {
            *(ptr_u *)0 = v8;
        } else {
            this->f0x30_64 = (uint64_t)v8;
        }
        if ((uint64_t)v6 == this->f0x28_64) {
            this->f0x28_64 = 0;
        }
        v7->f0x18_64 = 0;
        sub_141061850(v6);
        sub_141061560(v6);
        v6 = v8;
    }
    this->f0x30_64 = 0;
    this->f0x28_64 = 0;
    return;
}
