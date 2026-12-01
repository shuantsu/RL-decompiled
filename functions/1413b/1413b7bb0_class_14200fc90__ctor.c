/* class_14200fc90::class_14200fc90 @ 0x1413b7bb0
 * name: class_14200fc90::class_14200fc90 (vtable); C name class_14200fc90__ctor
 * 1042 bytes, 44 blocks, 262 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b7c13 sub_1413742e0
 *   0x1413b7c1c sub_14137c4f0
 *   0x1413b7c69 sub_1413950a0
 *   0x1413b7c93 sub_1413950a0
 *   0x1413b7d08 (indirect)
 *   0x1413b7d18 sub_141456680
 *   0x1413b7d55 sub_141374040
 *   0x1413b7d69 sub_14137ef70
 *   0x1413b7da1 (indirect)
 *   0x1413b7db9 (indirect)
 *   0x1413b7de1 class_142008360::class_142008360
 *   0x1413b7dea sub_14135dc00
 *   0x1413b7e04 sub_14135f700
 *   0x1413b7e1e (indirect)
 *   0x1413b7e2c class_142013c48::class_142013c48
 *   0x1413b7e3c sub_14140ea90
 *   0x1413b7e54 sub_1413b9ad0
 *   0x1413b7e68 (indirect)
 *   0x1413b7e73 class_14200f818::class_14200f818
 *   0x1413b7e83 sub_1413b1d80
 *   0x1413b7e9b sub_1413b9ad0
 *   0x1413b7eae (indirect)
 *   0x1413b7eb9 class_142014410::class_142014410
 *   0x1413b7edf sub_1413b9ad0
 *   0x1413b7ef2 (indirect)
 *   0x1413b7f0b (indirect)
 *   0x1413b7f1c class_14200d918::class_14200d918
 *   0x1413b7f39 class_142013fa0::class_142013fa0
 *   0x1413b7f56 sub_14135f700
 *   0x1413b7f6e sub_1413b9ad0
 *   0x1413b7f7b sub_14137b5a0
 *   0x1413b7f88 sub_14137b5a0
 *   0x1413b7f95 sub_14137b5a0
 *   0x1413b7fa2 sub_14137b5a0
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x14200fc88 g_14200fc88 stored
 *   0x14200fc90 g_14200fc90 stored
 *   0x14200fef8 g_14200fef8 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_14200fc90 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14200fc90__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200fc90; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0xd0_32, f0xd8_64, f0xe0_32, f0xe4_64, f0xec_8, f0xf0_32, f0xf8_64, f0x100_64, … (40 in all) */

struct class_14200fcb0; /* likely: a class, its layout is in types.h; fields used here: f0x38_32 */

struct s_141456680_0; /* likely: accessed elsewhere (types.h) */

struct class_14200fc88; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x40_8 */

struct class_142013c48; /* likely: a class, its layout is in types.h */

struct class_14200f818; /* likely: a class, its layout is in types.h */

struct class_142014410; /* likely: a class, its layout is in types.h */

struct class_142013fa0; /* likely: a class, its layout is in types.h */

struct class_14200fef8; /* likely: a class, its layout is in types.h */

// 0x1413b7bb0 class_14200fc90__ctor (1042 bytes)
// likely: the result (heuristic)
struct class_14200fc90 *class_14200fc90__ctor(struct class_14200fc90 *this, struct class_14200fcb0 *a2, void *a3, void *a4)
{
    void *v1, *v6, *v7, *v9, *v10, *v13, *v16, *v19, *v22, *v26;
    struct s_141456680_0 *v2;
    struct s_141456680_0 *v3;
    uint32_t v4, v8;
    uint8_t v5;
    struct class_14200fc88 *v11, *v12;
    struct class_142013c48 *v14;
    struct class_142013c48 *v15;
    struct class_14200f818 *v17;
    struct class_14200f818 *v18;
    struct class_142014410 *v20;
    struct class_142014410 *v21;
    struct class_142013fa0 *v23;
    struct class_14200fef8 *v24;
    struct class_142013fa0 *v25;
    uint32_t local_48;
    uint64_t local_40;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    *(uint32_u *)shadow_0 = 0;
    this->vt = (void *)&g_141dfa7f0;
    this->f0x8_32 = 1;
    this->f0x28_64 = (uint64_t)a4;
    this->f0x20_64 = 0;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x30_64 = 0;
    this->vt = (void *)&g_14200fc90;
    this->f0x38_64 = (uint64_t)a4;
    this->f0x40_64 = 0;
    sub_1413742e0((void *)this + 72, a3);
    sub_14137c4f0((void *)this + 80);
    this->f0xf8_64 = 0;
    this->f0x100_64 = 0;
    this->f0x108_64 = 0;
    this->f0x110_64 = 0;
    this->f0x118_64 = 0;
    this->f0x120_64 = 0;
    this->f0x128_64 = 0;
    this->f0x130_64 = 0;
    this->f0x138_64 = 0;
    sub_1413950a0((void *)this + 328, 0) /* likely */;
    this->f0x170_64 = 0;
    this->f0x178_64 = 0;
    this->f0x180_64 = 0;
    this->f0x188_64 = 0;
    sub_1413950a0((void *)this + 400, 0) /* likely */;
    this->f0x1b8_64 = 0;
    this->f0x1c0_64 = 0;
    this->f0x1c8_64 = 0;
    this->f0x1d0_64 = 0;
    this->f0x1d8_64 = 0;
    this->f0x1e0_64 = 0;
    this->f0x1f0_64 = 0;
    this->f0x1f8_32 = 0x50000;
    this->f0x200_64 = 0;
    this->f0x210_64 = 0;
    this->f0x218_8 = 1;
    v1 = (void *)this->f0x38_64;
    this->f0xd0_32 = 0;
    this->f0xd8_64 = 0;
    this->f0xe0_32 = 0;
    v2 = (struct s_141456680_0 *)VCALL(v1, 10)(v1, 24, 0) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_141456680_0 *)sub_141456680(v2, 8192);
    }
    this->f0x30_64 = (uint64_t)v3;
    this->f0xec_8 = 0;
    this->f0xe4_64 = 0;
    this->f0xf0_32 = 0;
    this->f0x140_32 = 0;
    this->f0x1e8_32 = 0;
    if (a2->f0x38_32 != 2) {
        v4 = 0;
        v5 = 1;
    } else {
        sub_141374040(&local_40, a3);
        if ((uint8_t)sub_14137ef70(&local_40, 0, 0) == 0) {
            v4 = 1;
            v5 = 1;
        } else {
            v4 = 1;
            v5 = 0;
        }
    }
    if (((uint8_t)v4 & 1) != 0) {
        v4 = v4 & 0xfffffffe;
        v6 = (void *)(local_40 & 0xfffffffffffffffc);
        v7 = v6 + 8;
        v8 = *(uint32_u *)v7;
        *(uint32_u *)v7 = v8 - 1;
        if (v8 == 1) {
            v9 = *(ptr_u *)&g_14251f348;
            VCALL(v9, 12)(v9, v6) /* likely */;
        }
    }
    if (v5 != 0) {
        v10 = *(ptr_u *)&g_14251f348;
        v11 = (struct class_14200fc88 *)VCALL(v10, 10)(v10, 72, 0) /* likely */;
        if (v11 != NULL) {
            v11->vt = (void *)&g_141dfa7f0;
            v11->f0x8_32 = 1;
            v11->vt = (void *)&g_14200fc88;
            class_142008360__ctor((struct class_142008360 *)((uint64_t)v11 + 16), 1, 0);
            sub_14135dc00((void *)v11 + 56);
            v11->f0x40_8 = 0;
        }
        v12 = (struct class_14200fc88 *)this->f0xf8_64;
        if (v12 != NULL) {
            sub_14135f700(v12);
        }
        this->f0xf8_64 = (uint64_t)v11;
    }
    v13 = (void *)this->f0x38_64;
    v14 = (struct class_142013c48 *)VCALL(v13, 10)(v13, 104, 0) /* likely */;
    if (v14 == NULL) {
        v15 = NULL;
    } else {
        v15 = (struct class_142013c48 *)class_142013c48__ctor(v14, a2);
    }
    sub_14140ea90(v15);
    *(uint32_u *)shadow_0 = 0x10001;
    sub_1413b9ad0(this, shadow_0, v15);
    v16 = (void *)this->f0x38_64;
    v17 = (struct class_14200f818 *)VCALL(v16, 10)(v16, 144, 0) /* likely */;
    if (v17 == NULL) {
        v18 = NULL;
    } else {
        v18 = (struct class_14200f818 *)class_14200f818__ctor(v17);
    }
    sub_1413b1d80(v18);
    shadow_1 = 0x10002;
    sub_1413b9ad0(this, &shadow_1, v18);
    v19 = (void *)this->f0x38_64;
    v20 = (struct class_142014410 *)VCALL(v19, 10)(v19, 104, 0) /* likely */;
    if (v20 == NULL) {
        v21 = NULL;
    } else {
        v21 = (struct class_142014410 *)class_142014410__ctor(v20);
    }
    shadow_3 = 0x10003;
    sub_1413b9ad0(this, &shadow_3, v21);
    v22 = (void *)this->f0x38_64;
    v23 = (struct class_142013fa0 *)VCALL(v22, 10)(v22, 48, 0) /* likely */;
    if (v23 == NULL) {
        v24 = *(ptr_u *)shadow_0;
        v25 = NULL;
    } else {
        v26 = (void *)this->f0x38_64;
        v24 = (struct class_14200fef8 *)VCALL(v26, 10)(v26, 32, 0) /* likely */;
        if (v24 != NULL) {
            class_14200d918__ctor((struct class_14200d918 *)v24);
            v24->vt = (void *)&g_14200fef8;
        }
        v25 = (struct class_142013fa0 *)class_142013fa0__ctor(v23, v24);
        v4 = v4 | 2;
    }
    if (((uint8_t)v4 & 2) != 0 && v24 != NULL) {
        sub_14135f700(v24);
    }
    local_48 = 0x10004;
    sub_1413b9ad0(this, &local_48, v25);
    if (v25 != NULL) {
        sub_14137b5a0(v25);
    }
    if (v21 != NULL) {
        sub_14137b5a0(v21);
    }
    if (v18 != NULL) {
        sub_14137b5a0(v18);
    }
    if (v15 != NULL) {
        sub_14137b5a0(v15);
    }
    return this;
}
