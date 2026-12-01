/* class_141bf0008::class_141bf0008 @ 0x1405470b0
 * name: class_141bf0008::class_141bf0008 (vtable); C name class_141bf0008__ctor
 * 375 bytes, 17 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c4c70, unwind sub_1419c4c80, unwind sub_1419c4c90
 * calls:
 *   0x1405470fb wcslen (import)
 *   0x14054711f sub_140324c10
 *   0x14054713b memcpy (import)
 *   0x14054715d wcslen (import)
 *   0x140547181 sub_140324c10
 *   0x14054719d memcpy (import)
 *   0x1405471b9 sub_140547230
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141bf0008 g_141bf0008 stored
 * constructor candidate of class_141bf0008 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141bf0008__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bf0008; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_32, f0x18_64, f0x20_64, f0x28_64, f0x30_32, f0x34_32, f0x38_64, f0x40_32, f0x44_32, f0x48_32, f0x110_64, f0x118_64, f0x120_64, f0x128_64, f0x140_64, … (27 in all) */

struct s_140547230_1; /* likely: accessed elsewhere (types.h) */

// 0x1405470b0 class_141bf0008__ctor (375 bytes)
// likely: the result (heuristic)
struct class_141bf0008 *class_141bf0008__ctor(struct class_141bf0008 *this, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8)
{
    struct s_140547230_1 *v1;
    uint32_t v2;
    void *v3, *v4;
    int32_t v5, v7, v8, v10;
    uint64_t v6, v9;

    v1 = (struct s_140547230_1 *)a8;
    v2 = a7;
    v3 = (void *)a6;
    v4 = (void *)a5;
    this->f0x8_32 = 0;
    this->vt = (void *)&g_141bf0008;
    this->f0x10_32 = *(uint32_u *)a2;
    this->f0x18_64 = a3;
    this->f0x20_64 = a4;
    if (v4 == NULL || *(uint16_u *)v4 == 0) {
        v5 = 0;
    } else {
        v5 = (uint32_t)(wcslen(v4) /* likely */ + 1);
    }
    this->f0x28_64 = 0;
    this->f0x30_32 = v5;
    this->f0x34_32 = v5;
    if (v5 < 1) {
        v6 = 0;
    } else {
        v6 = sub_140324c10(0, (uint32_t)(v5 << 1), 8) /* likely */;
        this->f0x28_64 = v6;
    }
    v7 = this->f0x30_32;
    if (v7 != 0) {
        memcpy(v6, v4, (int64_t)v7 << 1) /* likely */;
    }
    if (v3 == NULL || *(uint16_u *)v3 == 0) {
        v8 = 0;
    } else {
        v8 = (uint32_t)(wcslen(v3) /* likely */ + 1);
    }
    this->f0x38_64 = 0;
    this->f0x40_32 = v8;
    this->f0x44_32 = v8;
    if (v8 < 1) {
        v9 = 0;
    } else {
        v9 = sub_140324c10(0, (uint32_t)(v8 << 1), 8) /* likely */;
        this->f0x38_64 = v9;
    }
    v10 = this->f0x40_32;
    if (v10 != 0) {
        memcpy(v9, v3, (int64_t)v10 << 1) /* likely */;
    }
    this->f0x48_32 = v2;
    sub_140547230((void *)this + 80, v1);
    this->f0x110_64 = 0;
    this->f0x118_64 = 0;
    this->f0x120_64 = 0;
    this->f0x128_64 = 0;
    this->f0x140_64 = 0;
    this->f0x148_64 = 0;
    this->f0x150_64 = 0;
    this->f0x160_64 = 0;
    this->f0x168_32 = 0;
    this->f0x170_64 = 0;
    this->f0x178_64 = 0;
    this->f0x188_64 = 0;
    this->f0x190_64 = 0;
    this->f0x198_32 = 0;
    this->f0x1a0_64 = 0;
    this->f0x1a8_64 = 0;
    return this;
}
