/* sub_1413942a0 @ 0x1413942a0
 * 256 bytes, 18 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413942c0 sub_1413c2c50
 *   0x1413942d1 sub_14135f700
 *   0x1413942e5 (indirect)
 *   0x141394302 (indirect)
 *   0x141394311 class_14200c410::class_14200c410
 *   0x141394326 sub_14135f700
 *   0x141394352 (indirect)
 *   0x141394385 sub_14135f700
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x14200d400 g_14200d400 addr|stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_14200d360 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_1413942a0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141373e20_1; /* likely: accessed elsewhere (types.h) */

struct class_14200d360; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct class_14200d400; /* likely: a class, its layout is in types.h; fields used here: f0x8_32 */

// 0x1413942a0 sub_1413942a0 (256 bytes)
// likely: the result (heuristic)
int8_t sub_1413942a0(struct class_14200d360 *this, struct s_141373e20_1 *a2, uint32_t a3)
{
    struct class_14200d400 *v1, *v2, *v4, *v5, *v6, *v8, *v9;
    void *v3, *v7;

    v1 = (struct class_14200d400 *)sub_1413c2c50(a2, a3);
    v2 = (struct class_14200d400 *)this->f0x10_64;
    if (v2 != NULL) {
        sub_14135f700(v2);
    }
    this->f0x10_64 = (uint64_t)v1;
    if (v1 != NULL) {
        if ((uint8_t)v1->vt->vf2_Reserve(v1) /* likely */ != 0) {
            if (((uint8_t)a3 & 0x20) == 0) {
                return 1;
            }
            v3 = *(ptr_u *)&g_14251f348;
            v4 = (struct class_14200d400 *)VCALL(v3, 10)(v3, 56, 0) /* likely */;
            if (v4 == NULL) {
                v5 = NULL;
            } else {
                v5 = (struct class_14200d400 *)class_14200c410__ctor((struct class_14200c410 *)v4, this->f0x10_64);
            }
            v6 = (struct class_14200d400 *)this->f0x10_64;
            if (v6 != NULL) {
                sub_14135f700(v6);
            }
            this->f0x10_64 = (uint64_t)v5;
            return 1;
        }
    }
    v7 = *(ptr_u *)&g_14251f348;
    v8 = (struct class_14200d400 *)VCALL(v7, 10)(v7, 16, 0) /* likely */;
    if (v8 != NULL) {
        v8->vt = (void *)&g_141dfa7f0;
        v8->vt = (void *)&g_14200d400;
        v8->f0x8_32 = 1;
    }
    v9 = (struct class_14200d400 *)this->f0x10_64;
    if (v9 != NULL) {
        sub_14135f700(v9);
    }
    this->f0x10_64 = (uint64_t)v8;
    return 0;
}
