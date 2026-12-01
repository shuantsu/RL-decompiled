/* class_14207a418::class_14207a418 @ 0x1417d4600
 * name: class_14207a418::class_14207a418 (vtable); C name class_14207a418__ctor
 * 272 bytes, 1 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fd460
 * calls:
 *   0x1417d466d (indirect)
 *   0x1417d4691 (indirect)
 *   0x1417d46a3 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14207a418 g_14207a418 stored
 *   0x1425578d0 g_1425578d0 read 8
 * constructor candidate of class_14207a418 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_14207a418__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a418; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x8_64, f0xc_32, f0x10_32, f0x10_64, f0x14_32, f0x18_64, f0x20_32, f0x20_64, f0x24_32, f0x28_32, f0x28_64, f0x2c_32 */

// 0x1417d4600 class_14207a418__ctor (272 bytes)
// likely: the result (heuristic)
struct class_14207a418 *class_14207a418__ctor(struct class_14207a418 *this, void *a2)
{
    void *v1;
    uint64_t v2, v3;
    uint64_t local_38;
    uint8_t local_30[8];
    uint8_t local_28[8];
    uint64_t local_20;
    uint8_t local_18[8];
    uint8_t local_10[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)this;
    local_38 = 0xfffffffffffffffe;
    this->vt = (void *)&g_14207a418;
    this->f0x8_64 = 0;
    this->f0x10_64 = 1;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    *(uint64_u *)local_30 = 0;
    *(uint64_u *)local_28 = 1;
    local_20 = 0;
    *(uint64_u *)local_18 = 0;
    *(uint64_u *)local_10 = 0;
    VCALL(a2, 0)(a2, local_30) /* likely */;
    v1 = *(ptr_u *)&g_1425578d0;
    v2 = *(uint32_u *)&local_28[4] * (*(uint32_u *)&local_30[4] * *(uint32_u *)local_30);
    v3 = VCALL(v1, 2)(v1, v2, 1) /* likely */;
    VCALL(a2, 2)(a2, v3, v2) /* likely */;
    this->f0x8_32 = *(uint32_u *)local_30;
    this->f0xc_32 = *(uint32_u *)&local_30[4];
    this->f0x10_32 = *(uint32_u *)local_28;
    this->f0x14_32 = 4;
    this->f0x18_64 = v3;
    this->f0x20_32 = *(uint32_u *)local_18;
    this->f0x24_32 = *(uint32_u *)&local_18[4];
    this->f0x28_32 = *(uint32_u *)local_10;
    this->f0x2c_32 = *(uint32_u *)&local_10[4];
    return this;
}
