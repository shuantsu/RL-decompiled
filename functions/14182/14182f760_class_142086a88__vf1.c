/* class_142086a88::vf1 @ 0x14182f760
 * name: class_142086a88::vf1 (vtable); C name class_142086a88__vf1
 * source (likely, from 2 reporter calls): ..\..\Physics\src\fluids\NpFluid.cpp
 * 433 bytes, 22 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419febce
 * calls:
 *   0x14182f785 sub_140b0deb0
 *   0x14182f7bb sub_141748260
 *   0x14182f7d1 (indirect)
 *   0x14182f7db sub_1417cf880
 *   0x14182f80d sub_141748260
 *   0x14182f830 (indirect)
 *   0x14182f855 (indirect)
 *   0x14182f86c class_1420a0598::class_1420a0598
 *   0x14182f881 (indirect)
 *   0x14182f894 sub_1417a8470
 *   0x14182f8c3 (indirect)
 *   0x14182f8dd (indirect)
 *   0x14182f8e6 (indirect)
 *   0x14182f8f2 sub_1418326f0
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142086d20 "Supplied NxFluidEmitterDesc::checkValid() returned %d. creat..."
 *   0x142086d78 "..\\..\\Physics\\src\\fluids\\NpFluid.cpp"
 *   0x142086da0 "Supplied frameShape must be in the same scene as the emitter..."
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_142086a88 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x142086a88 vtable_142086a88 [code]
 * interface:
 *   signature: i64@rax class_142086a88__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142086a88::vf73 at 0x14182f15d, through class_142086a88::vf1
 * virtual caller (likely): class_142086a88::vf73 at 0x14182f2fd, through class_142086a88::vf1
 */
struct s_14182f760_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[56];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182f760_1) == 128, "");

struct class_142086a88; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64 */

struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_64, f0x7d0_8 */

struct class_1420a0598; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x18_64, f0x20_64 */

struct s_1417a8470_0; /* likely: accessed elsewhere (types.h) */

struct s_14182f760_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182f760_32) == 40, "");

// 0x14182f760 class_142086a88__vf1 (433 bytes)
// likely: the result (heuristic)
uint64_t class_142086a88__vf1(struct class_142086a88 *this, struct s_14182f760_1 *a2)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v7, *v12;
    uint64_t v3;
    uint8_t v4;
    struct class_1420a0598 *v8;
    struct class_1420a0598 *v9;
    struct s_1417a8470_0 *v10;
    struct s_14182f760_32 *v11;
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    v1 = (uint32_t)sub_140b0deb0(a2);
    if (v1 == 0) {
        v2 = (void *)a2->f0x30_64;
        if (v2 != NULL) {
            v3 = VCALL(v2, 1)(v2) /* likely */;
            if ((uint8_t)sub_1417cf880(this->f0x30_64, v3) == 0) {
                if (*(uint64_u *)&g_1425578c8 != 0) {
                    sub_141748260(1, "..\\..\\Physics\\src\\fluids\\NpFluid.cpp", 51, 0, "Supplied frameShape must be in the same scene as the emitter!");
                    return 0;
                }
                __trap("bp");
            }
        }
        v4 = *(uint8_t *)(this->f0x30_64 + 2000);
        v5 = (void *)this->f0x28_64;
        v6 = (void *)VCALL(v5, 17)(v5, a2, v4) /* likely */;
        if (v6 == NULL) {
            return 0;
        }
        v7 = *(ptr_u *)&g_1425578d0;
        v8 = (struct class_1420a0598 *)VCALL(v7, 2)(v7, 56, 95) /* likely */;
        if (v8 == NULL) {
            v9 = NULL;
        } else {
            v9 = (struct class_1420a0598 *)class_1420a0598__ctor(v8, v6, this);
        }
        VCALL(v6, 1)(v6, v9) /* likely */;
        if (v4 != 0) {
            v10 = (void *)this + 88;
        } else {
            v10 = (void *)this + 64;
        }
        sub_1417a8470(v10, v9);
        v9->f0x20_64 = *(uint64_u *)(this->f0x30_64 + 40);
        v9->f0x18_64 = *(uint64_u *)(this->f0x30_64 + 32);
        v9->f0x8_64 = a2->f0x70_64;
        v9->vt->vf39(v9, a2->f0x78_64) /* likely */;
        v11 = *(ptr_u *)&g_1425578c8;
        if (v11 == NULL) {
            __trap("bp");
        }
        v12 = (void *)VCALL(&v11->f0x20_64, 6)((void *)v11 + 32) /* likely */;
        if ((uint8_t)VCALL(v12, 3)(v12) /* likely */ != 0) {
            sub_1418326f0(this, 1);
        }
        return (uint64_t)v9;
    }
    if (*(uint64_u *)&g_1425578c8 == 0) {
        __trap("bp");
    }
    sub_141748260(1, "..\\..\\Physics\\src\\fluids\\NpFluid.cpp", 47, 0, "Supplied NxFluidEmitterDesc::checkValid() returned %d. createEmitter returns NULL.", v1) /* likely */;
    return 0;
}
