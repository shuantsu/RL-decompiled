/* class_1420003b0::~class_1420003b0 (deleting) @ 0x1400c4c10
 * name: class_1420003b0::~class_1420003b0 (deleting) (vtable); C name class_1420003b0__deleting_dtor
 * 286 bytes, 11 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400c4d30, unwind sub_1400c4d60
 * calls:
 *   0x1400c4d01 free (import)
 *   0x1400c4d0d class_141c3c0a8::~class_141c3c0a8
 *   0x1400c4d1f sub_14038f780
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 *   0x1420003b0 g_1420003b0 stored
 * class: class_1420003b0 (slot 0 * destructor of class_1420003b0 (deleting) [likely: installs, slot]
 * vtable slots:
 *   slot 0 of 0x1420003b0 vtable_1420003b0 [code]
 * interface:
 *   signature: i64@rax class_1420003b0__deleting_dtor(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_1400c4aa0 at 0x1400c4b48, through class_1420003b0::vf0 (vf0_deleting_dtor)
 */
struct class_1420003b0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x30_64, f0x38_64, f0x40_64 */

// 0x1400c4c10 class_1420003b0__deleting_dtor (286 bytes)
// likely: the result (heuristic)
struct class_1420003b0 *class_1420003b0__deleting_dtor(struct class_1420003b0 *this, uint64_t a2)
{
    uint64_t v1, v2, v3, v6, v7, v8;
    void *v4, *v5, *v9;
    uint64_t local_28;
    uint32_t local_1c;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    local_1c = a2;
    this->vt = (void *)&g_1420003b0;
    this->f0x20_64 = (uint64_t)&g_141fff7e0;
    v1 = this->f0x30_64;
    v2 = this->f0x38_64;
    v3 = v1 < v2 ? v1 : v2;
    v4 = (void *)this->f0x40_64;
    if (v3 == 0) {
        v5 = (void *)a2;
    } else {
        v5 = v4 + (v3 << 3);
        v2 = v3 - 1;
        v6 = v3 & 7;
        if (v6 != 0) {
            v7 = 0;
            do {
                v5 = v5 - 8;
                *(uint64_u *)v5 = 0;
                v7 = v7 + 1;
            } while (v6 != v7);
            v3 = v3 - v7;
        }
        if (v2 >= 7) {
            v3 = -v3;
            v8 = 0;
            do {
                v9 = v5 + (v8 << 3);
                *(uint64_u *)(v9 - 8) = 0;
                *(uint64_u *)(v9 - 16) = 0;
                *(uint64_u *)(v9 - 24) = 0;
                *(uint64_u *)(v9 - 32) = 0;
                *(uint64_u *)(v9 - 40) = 0;
                *(uint64_u *)(v9 - 48) = 0;
                *(uint64_u *)(v9 - 56) = 0;
                *(uint64_u *)(v9 - 64) = 0;
                v8 = v8 - 8;
            } while (v3 != v8);
        }
    }
    free(v4, v5, v2, v3) /* likely */;
    local_28 = (uint64_t)this;
    class_141c3c0a8__dtor((struct class_141c3c0a8 *)this);
    if ((uint32_t)a2 != 0) {
        sub_14038f780();
    }
    return this;
}
