/* class_1420a1e28::class_1420a1e28 @ 0x141902850
 * name: class_1420a1e28::class_1420a1e28 (vtable); C name class_1420a1e28__ctor
 * 185 bytes, 3 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a01100
 * calls:
 *   0x14190286b class_1420a1c48::class_1420a1c48
 *   0x1419028ad (indirect)
 *   0x1419028c7 (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1420a1e28 g_1420a1e28 stored
 *   0x1425578d0 g_1425578d0 read 8
 * constructor candidate of class_1420a1e28 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420a1e28__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a1e28; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x24_32, f0x178_64, f0x180_32 */

struct s_141900a30_1; /* likely: accessed elsewhere (types.h) */

struct s_141902850_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141902850_32) == 136, "");

// 0x141902850 class_1420a1e28__ctor (185 bytes)
// likely: the result (heuristic)
struct class_1420a1e28 *class_1420a1e28__ctor(struct class_1420a1e28 *this, struct s_141900a30_1 *a2, void *a3)
{
    uint64_t v1;
    void *v2, *v3;
    uint32_t v4, v5;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    class_1420a1c48__ctor((struct class_1420a1c48 *)this, a2, a3);
    this->vt = (void *)&g_1420a1e28;
    this->f0x178_64 = 0;
    v1 = this->f0x24_32;
    v2 = *(ptr_u *)&g_1425578d0;
    this->f0x178_64 = VCALL(v2, 2)(v2, mulhi_u64(v1, 32) != 0 ? 0xffffffffffffffff : v1 << 5, 217) /* likely */;
    v3 = (void *)(this->f0x8_64 + 128);
    this->f0x180_f32 = as_f32((uint32_t)VCALL(v3, 80)(v3) /* likely */) * 0.25f;
    if (this->f0x24_32 != 0) {
        v4 = 0;
        do {
            *(uint8_t *)(((uint64_t)v4 << 5) + this->f0x178_64 + 24) = 0;
            v5 = v4 + 1;
            v4 = v5;
        } while (v4 < this->f0x24_32);
    }
    return this;
}
