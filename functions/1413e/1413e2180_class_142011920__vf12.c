/* class_142011920::vf12 @ 0x1413e2180
 * name: class_142011920::vf12 (vtable); C name class_142011920__vf12
 * 442 bytes, 15 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e2256 sub_1413e0c20
 *   0x1413e2288 sub_1413e2e30
 *   0x1413e2296 sub_1413e0a10
 *   0x1413e22a8 (indirect)
 *   0x1413e22bc (indirect)
 *   0x1413e22f7 sub_14143cdc0
 *   0x1413e231f sub_141418000
 *   0x1413e2331 (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142011920 (slot 12, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 12 of 0x142011920 vtable_142011920 [code]
 * interface:
 *   signature: void class_142011920__vf12(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011920; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_64, f0x38_64, f0x52_16, f0x88_64, f0x90_64, f0xb8_64, f0xc8_8, f0xcc_32 */

struct s_1413e2180_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e2180_32) == 48, "");

struct s_1413e0c20_2; /* likely: accessed elsewhere (types.h) */

struct s_1413e2180_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e2180_33) == 12, "");

struct s_14143cdc0_0; /* likely: accessed elsewhere (types.h) */

struct s_141418000_0; /* likely: accessed elsewhere (types.h) */

// 0x1413e2180 class_142011920__vf12 (442 bytes)
// likely: that there is no result (heuristic)
void class_142011920__vf12(struct class_142011920 *this)
{
    uint64_t v1, v3, v4, v6;
    bool v2;
    struct s_1413e0c20_2 *v5;
    uint32_t v7;
    void *v8, *v13;
    struct s_1413e2180_33 *v9;
    struct s_14143cdc0_0 *v10;
    struct s_141418000_0 *v11;
    struct s_1413e2180_32 *v12;
    uint64_t local_18;
    uint64_t local_10;

    v1 = this->f0x28_64;
    v2 = v1 != 0;
    if (v2) {
        v3 = v1;
    } else {
        v3 = *(uint64_u *)(this->f0x38_64 + 40);
    }
    v4 = v3 & 0xfffffffffffff000;
    v5 = *(ptr_u *)((*(uint64_u *)(*(uint64_u *)(v4 + 40) + ((uint64_t)(uint32_t)((int64_t)(v3 - v4 - 56) / 56) << 3) + 40) & 0xfffffffffffffffe) + 144);
    if (!v2) {
        v1 = *(uint64_u *)(this->f0x38_64 + 40);
    }
    v6 = v1 & 0xfffffffffffff000;
    v7 = *(uint32_u *)((*(uint64_u *)(*(uint64_u *)(v6 + 40) + ((uint64_t)(uint32_t)((int64_t)(v1 - v6 - 56) / 56) << 3) + 40) & 0xfffffffffffffffe) + 152);
    sub_1413e0c20(&local_18, this, v5, this->f0xcc_32, this->f0x52_16, (void *)this + 192, v7) /* likely */;
    if (local_18 != this->f0x88_64 || local_10 != this->f0x90_64) {
        sub_1413e0a10((void *)this + 112);
        v8 = (void *)local_18;
        VCALL(v8, 1)(v8, local_10) /* likely */;
        v9 = (struct s_1413e2180_33 *)this->f0x88_64;
        VCALL(v9, 2)(v9, this->f0x90_64) /* likely */;
        this->f0x88_64 = local_18;
        this->f0x90_64 = local_10;
        this->f0xc8_8 = *(uint32_u *)(this->f0x88_64 + 8) == 2;
        v10 = (struct s_14143cdc0_0 *)this->f0xb8_64;
        if (v10 != NULL) {
            sub_14143cdc0(v10);
        }
        this->f0xb8_64 = 0;
        v11 = (struct s_141418000_0 *)this->f0x20_64;
        if (v11 != NULL) {
            v12 = (struct s_1413e2180_32 *)this->f0x38_64;
            if (v12 != NULL) {
                sub_141418000(v11, v12, 0x1000401);
            }
        }
    } else if (this->f0xb8_64 != 0) {
        sub_1413e2e30(this);
    }
    v13 = (void *)local_18;
    VCALL(v13, 2)(v13, local_10) /* likely */;
    return;
}
