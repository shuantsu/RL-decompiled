/* class_142075960::class_142075960 @ 0x1417a4040
 * name: class_142075960::class_142075960 (vtable); C name class_142075960__ctor
 * 628 bytes, 6 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fc200, unwind sub_1419fc20c, unwind sub_1419fc21c, unwind sub_1419fc22c, unwind sub_1419fc23c, unwind sub_1419fc24c, unwind sub_1419fc25c, unwind sub_1419fc26c (+13)
 * calls:
 *   0x1417a409b sub_141773380
 *   0x1417a40b1 sub_141773380
 *   0x1417a40ca sub_141773380
 *   0x1417a40d7 sub_141773380
 *   0x1417a40e4 sub_141773380
 *   0x1417a40f1 sub_141773380
 *   0x1417a413d sub_141773380
 *   0x1417a414a sub_141773380
 *   0x1417a416c sub_1417bfcc0
 *   0x1417a4191 (indirect)
 *   0x1417a41a1 (indirect)
 *   0x1417a41ce sub_14038f5c0
 *   0x1417a41e3 sub_1417c04e0
 *   0x1417a4201 sub_1417c0630
 *   0x1417a421b sub_1417c0630
 *   0x1417a422c sub_1417dc560
 *   0x1417a4272 sub_1417dc590
 *   0x1417a4277 TlsAlloc (import)
 *   0x1417a4290 sub_1417a9380
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075e10 "NxScene::simulate"
 *   0x142075e28 "NxScene::fetchResults"
 * globals:
 *   0x142075938 g_142075938 stored
 *   0x142075960 g_142075960 stored
 *   0x142075a90 g_142075a90 stored
 *   0x1423abf40 g_1423abf40 write 2
 *   0x1423abf44 g_1423abf44 write 2
 *   0x14255ab70 g_14255ab70 write 8
 *   0x14255ab80 g_14255ab80 write 8
 *   0x14255ab88 g_14255ab88 read 8
 *   0x14255ab90 g_14255ab90 read|write 8
 * constructor candidate of class_142075960 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142075960__ctor(i64 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142075960; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x48_64, f0x50_64, f0x58_64, f0x68_64, f0x70_64, f0x78_64, f0xa0_64, f0xa8_64, f0xb0_64, … (30 in all) */

struct s_1417c04e0_0; /* likely: accessed elsewhere (types.h) */

// 0x1417a4040 class_142075960__ctor (628 bytes)
// likely: the result (heuristic)
struct class_142075960 *class_142075960__ctor(struct class_142075960 *this, uint64_t a2, void *a3)
{
    void *v1, *v2;
    struct s_1417c04e0_0 *v3;
    struct s_1417c04e0_0 *v4;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)this;
    local_58 = 0xfffffffffffffffe;
    this->vt = (void *)&g_142075960;
    this->f0x8_64 = (uint64_t)&g_142075a90;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    sub_141773380((void *)this + 64);
    this->f0x48_64 = 0;
    this->f0x50_64 = 0;
    this->f0x58_64 = 0;
    sub_141773380((void *)this + 96);
    this->f0x68_64 = 0;
    this->f0x70_64 = 0;
    this->f0x78_64 = 0;
    sub_141773380((void *)this + 128);
    sub_141773380((void *)this + 136);
    sub_141773380((void *)this + 144);
    sub_141773380((void *)this + 152);
    this->f0xa0_64 = 0;
    this->f0xa8_64 = 0;
    this->f0xb0_64 = 0;
    this->f0xb8_64 = 0;
    this->f0xc0_64 = 0;
    this->f0xc8_64 = 0;
    this->f0xd0_64 = 0;
    this->f0xd8_64 = 0;
    this->f0xe0_64 = 0;
    sub_141773380((void *)this + 232);
    sub_141773380((void *)this + 264);
    this->f0x110_64 = 0;
    this->f0x118_64 = 0;
    this->f0x120_64 = 0;
    sub_1417bfcc0((void *)this + 296);
    this->f0x148_64 = (uint64_t)&g_142075938;
    this->f0x150_64 = (uint64_t)this;
    v1 = *(ptr_u *)&g_14255ab88;
    v2 = (void *)VCALL(v1, 6)(v1) /* likely */;
    VCALL(v2, 23)(v2, (void *)this + 328) /* likely */;
    *(ptr_u *)&g_14255ab80 = this;
    *(uint64_u *)&g_14255ab70 = 0;
    this->f0xf0_32 = 1;
    if (*(uint64_u *)&g_14255ab90 == 0) {
        v3 = (struct s_1417c04e0_0 *)sub_14038f5c0(368) /* likely */;
        shadow_3 = (uint64_t)v3;
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v4 = (struct s_1417c04e0_0 *)sub_1417c04e0(v3);
        }
        *(ptr_u *)&g_14255ab90 = v4;
        if (v4 != NULL) {
            *(uint16_u *)&g_1423abf40 = (uint16_t)sub_1417c0630();
            *(uint16_u *)&g_1423abf44 = (uint16_t)sub_1417c0630();
        }
    }
    sub_1417dc560(&local_50);
    local_50 = (uint64_t)sub_1417a7bf0;
    local_48 = (uint64_t)sub_1417a7c50;
    local_38 = (uint64_t)sub_1417a7c10;
    local_30 = (uint64_t)sub_1417a7c70;
    local_40 = (uint64_t)sub_1417a7c90;
    sub_1417dc590(&local_50);
    this->f0x100_32 = (uint32_t)TlsAlloc() /* likely */;
    this->f0xf8_64 = sub_1417a9380(*(uint64_u *)&g_14255ab88, a2, a3);
    return this;
}
