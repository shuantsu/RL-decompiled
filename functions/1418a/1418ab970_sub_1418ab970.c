/* sub_1418ab970 @ 0x1418ab970
 * source (likely, from 1 reporter call): ..\..\Core\Common\src\cloth\ClothManager.cpp
 * 447 bytes, 18 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a00130
 * calls:
 *   0x1418ab9e3 sub_14174ee30
 *   0x1418aba0c (indirect)
 *   0x1418aba22 class_1420a2590::class_1420a2590
 *   0x1418aba69 sub_141753c30
 *   0x1418aba83 (indirect)
 *   0x1418abaae sub_14174ee30
 *   0x1418abada (indirect)
 *   0x1418abb09 sub_141748260
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14209a348 "Cloth initialisation failed: returned NULL."
 *   0x14209a378 "..\\..\\Core\\Common\\src\\cloth\\ClothManager.cpp"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_14209a340 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_1418ab970(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209a340; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64 */

struct class_1420a2590; /* likely: a class, its layout is in types.h */

// 0x1418ab970 sub_1418ab970 (447 bytes)
// likely: the result; parameter a2 (heuristic)
uint64_t sub_1418ab970(struct class_14209a340 *this, void *a2)
{
    int64_t v1;
    uint32_t v2;
    uint64_t v3, v7, v8, v9;
    void *v4;
    struct class_1420a2590 *v5;
    struct class_1420a2590 *v6;
    uint64_t local_38;

    local_38 = 0xfffffffffffffffe;
    v1 = this->f0x48_64 - this->f0x40_64;
    if ((uint32_t)((uint64_t)v1 >> 2) == 0) {
        v2 = (int64_t)(this->f0x18_64 - this->f0x10_64) >> 2;
        v3 = this->f0x18_64;
        if (this->f0x20_64 <= v3) {
            sub_14174ee30((void *)this + 16, (uint32_t)(((int64_t)(v3 - this->f0x10_64) >> 2 << 1) + 2));
        }
        *(uint32_u *)this->f0x18_64 = 0xffffffff;
        this->f0x18_64 = this->f0x18_64 + 4;
    } else {
        v2 = *(uint32_u *)(this->f0x40_64 + ((uint64_t)(uint32_t)((v1 >> 2) - 1) << 2));
        this->f0x48_64 = this->f0x48_64 - 4;
    }
    v4 = *(ptr_u *)&g_1425578d0;
    v5 = (struct class_1420a2590 *)VCALL(v4, 2)(v4, 1408, 8) /* likely */;
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v6 = (struct class_1420a2590 *)class_1420a2590__ctor(v5, this, v2);
    }
    v7 = (uint64_t)v2 << 2;
    *(uint32_u *)(v7 + this->f0x10_64) = (uint32_t)((this->f0x30_64 - this->f0x28_64) >> 3);
    v8 = this->f0x30_64;
    if (this->f0x38_64 <= v8) {
        sub_141753c30((void *)this + 40, (uint32_t)(((int64_t)(v8 - this->f0x28_64) >> 3 << 1) + 2));
    }
    *(ptr_u *)this->f0x30_64 = v6;
    this->f0x30_64 = this->f0x30_64 + 8;
    if ((uint8_t)v6->vt->vf132(v6, a2) /* likely */ == 0) {
        v9 = this->f0x48_64;
        if (this->f0x50_64 <= v9) {
            sub_14174ee30((void *)this + 64, (uint32_t)(((int64_t)(v9 - this->f0x40_64) >> 2 << 1) + 2));
        }
        *(uint32_u *)this->f0x48_64 = v2;
        this->f0x48_64 = this->f0x48_64 + 4;
        *(uint32_u *)(v7 + this->f0x10_64) = 0xffffffff;
        this->f0x30_64 = this->f0x30_64 - 8;
        v6->vt->vf141(v6, 1) /* likely */;
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(1, "..\\..\\Core\\Common\\src\\cloth\\ClothManager.cpp", 56, 0, "Cloth initialisation failed: returned NULL.");
        v6 = NULL;
    }
    return (uint64_t)v6;
}
