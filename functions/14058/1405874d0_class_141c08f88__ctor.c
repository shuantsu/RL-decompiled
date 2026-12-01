/* class_141c08f88::class_141c08f88 @ 0x1405874d0
 * name: class_141c08f88::class_141c08f88 (vtable); C name class_141c08f88__ctor
 * 199 bytes, 11 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c6530
 * calls:
 *   0x1405874e2 class_141c08c78::class_141c08c78
 *   0x140587545 sub_1402d7bd0
 *   0x14058756d sub_140324c10
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c08f88 g_141c08f88 stored
 *   0x1424f7ba8 g_1424f7ba8 read|write 8
 *   0x1424f7bb0 g_1424f7bb0 read|write 4
 *   0x1424f7bb4 g_1424f7bb4 read|write 4
 * constructor candidate of class_141c08f88 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141c08f88__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c08f88; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x40_64, f0x1b8_32, f0x1c0_64 */

// 0x1405874d0 class_141c08f88__ctor (199 bytes)
// likely: the result (heuristic)
struct class_141c08f88 *class_141c08f88__ctor(struct class_141c08f88 *this)
{
    struct class_141c08f88 *v1;
    int32_t v2, v3, v4;
    void *v5;
    uint64_t v6;

    class_141c08c78__ctor((struct class_141c08c78 *)this);
    this->vt = (void *)&g_141c08f88;
    this->f0x1b8_32 = 0;
    this->f0x1c0_64 = 0;
    if ((this->f0x10_32 >> 25) & 1) {
        return this;
    }
    v1 = this;
    do {
        if (((uint64_t)v1->f0x10_32 & 0x600) != 0) {
            return this;
        }
        v1 = (struct class_141c08f88 *)v1->f0x40_64;
    } while (v1 != NULL);
    v2 = *(uint32_u *)&g_1424f7bb0;
    v3 = v2 + 1;
    *(uint32_u *)&g_1424f7bb0 = v3;
    v4 = *(uint32_u *)&g_1424f7bb4;
    if (v3 <= v4) {
        v5 = *(ptr_u *)&g_1424f7ba8;
    } else {
        v6 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v4, 8);
        *(uint32_u *)&g_1424f7bb4 = v6;
        v5 = *(ptr_u *)&g_1424f7ba8;
        if (v5 != NULL || (int32_t)v6 >= 1) {
            v5 = (void *)sub_140324c10(v5, (uint32_t)(v6 << 3), 8) /* likely */;
            *(ptr_u *)&g_1424f7ba8 = v5;
        }
    }
    *(ptr_u *)(v5 + ((int64_t)v2 << 3)) = this;
    return this;
}
