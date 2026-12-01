/* class_14201a5d0::class_14201a5d0 @ 0x141618ae0
 * name: class_14201a5d0::class_14201a5d0 (vtable); C name class_14201a5d0__ctor
 * 252 bytes, 21 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141618b3f sub_141543270
 *   0x141618b8c sub_141543270
 *   0x141618ba9 (indirect)
 * tail calls:
 *   sub_14135f700
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201a5d0 g_14201a5d0 addr|stored
 *   0x1420533c8 g_1420533c8 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_14201a5d0 [likely: installs]
 * interface:
 *   signature: void class_14201a5d0__ctor(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201a5d0; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x40_64, f0x48_64 */

struct s_141618ae0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141618ae0_32) == 36, "");

struct s_141618ae0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141618ae0_33) == 36, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x141618ae0 class_14201a5d0__ctor (252 bytes)
// likely: that there is no result (heuristic)
void class_14201a5d0__ctor(struct class_14201a5d0 *this)
{
    int64_t v1;
    uint64_t v2, v5;
    struct s_141618ae0_32 *v3;
    uint32_t v4, v8;
    void *v6, *v9;
    struct s_141618ae0_33 *v7;
    struct s_14135f700_0 *v10;

    v1 = this->f0x48_64 - 1;
    this->vt = (void *)&g_1420533c8;
    if (v1 >= 0) {
        do {
            v2 = this->f0x40_64 + (v1 << 3);
            v3 = *(ptr_u *)v2;
            if (v3 == NULL) goto continue_b8;
            if (((uint8_t)(uint64_t)v3 & 1) == 0) {
                v4 = v3->f0x20_32;
                if ((v4 & 0x3fffff) != 0) {
                    v3->f0x20_32 = v4 - 1;
                    sub_141543270(v3);
                }
            } else {
                *(ptr_u *)v2 = (void *)v3 - 1;
            }
            *(uint64_u *)v2 = 0;
        continue_b8:
            v1 = v1 - 1;
        } while (v1 > -1);
    }
    v5 = this->f0x48_64;
    v6 = (void *)(this->f0x40_64 + ((v5 - 1) << 3));
    while (v5 != 0) {
        v7 = *(ptr_u *)v6;
        if (v7 == NULL) goto continue_b16;
        if (((uint8_t)(uint64_t)v7 & 1) == 0) {
            v8 = v7->f0x20_32;
            if ((v8 & 0x3fffff) != 0) {
                v7->f0x20_32 = v8 - 1;
                sub_141543270(v7);
            }
        } else {
            *(ptr_u *)v6 = (void *)v7 - 1;
        }
    continue_b16:
        v6 = v6 - 8;
        v5 = v5 - 1;
    }
    v9 = *(ptr_u *)&g_14251f348;
    VCALL(v9, 12)(v9, this->f0x40_64) /* likely */;
    this->vt = (void *)&g_14201a5d0;
    v10 = (struct s_14135f700_0 *)this->f0x38_64;
    if (v10 == NULL) {
        return;
    }
    sub_14135f700(v10); return;
}
