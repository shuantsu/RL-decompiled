/* class_14200fcb0::class_14200fcb0 @ 0x1413b81b0
 * name: class_14200fcb0::class_14200fcb0 (vtable); C name class_14200fcb0__ctor
 * 410 bytes, 10 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b8202 sub_14137a7e0
 *   0x1413b8222 sub_141376c00
 *   0x1413b8240 sub_141373f70
 *   0x1413b82b4 (indirect)
 *   0x1413b82dc (indirect)
 *   0x1413b82ee (indirect)
 *   0x1413b8302 class_14200fc90::class_14200fc90
 *   0x1413b8313 sub_14135f700
 *   0x1413b832d sub_141370620
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14200ff88 "MovieData \""
 * globals:
 *   0x141dfd8a0 g_141dfd8a0 stored
 *   0x142001809 g_142001809 arg
 *   0x14200fcb0 g_14200fcb0 stored
 *   0x14200fd50 g_14200fd50 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_14200fcb0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14200fcb0__ctor(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i8 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200fcb0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_32, f0x20_64, f0x38_32, f0x40_64 */

struct s_14137a7e0_1; /* likely: accessed elsewhere (types.h) */

struct s_1413b81b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b81b0_32) == 8, "");

struct class_14200fc90; /* likely: a class, its layout is in types.h */

// 0x1413b81b0 class_14200fcb0__ctor (410 bytes)
// likely: the result (heuristic)
struct class_14200fcb0 *class_14200fcb0__ctor(struct class_14200fcb0 *this, struct s_14137a7e0_1 *a2, uint32_t a3, void *a4, uint64_t a5, uint8_t a6, uint64_t a7)
{
    struct s_1413b81b0_32 *v1;
    void *v2, *v5, *v6, *v8;
    uint64_t v3, v12;
    uint8_t v4;
    uint32_t v7;
    struct class_14200fc90 *v9;
    struct class_14200fc90 *v10, *v11;
    uint32_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    this->vt = (void *)&g_141dfd8a0;
    this->f0x8_32 = 1;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0x40000;
    this->vt = (void *)&g_14200fcb0;
    this->f0x20_64 = (uint64_t)&g_14200fd50;
    sub_14137a7e0((void *)this + 40, a2);
    v1 = (struct s_1413b81b0_32 *)a5;
    this->f0x38_32 = a3;
    this->f0x40_64 = 0;
    if (v1 == NULL) {
        sub_141373f70(&shadow_0, "MovieData \"", sub_141376c00(a4), &g_142001809);
        v2 = *(ptr_u *)&g_14251f348;
        v3 = shadow_0;
        v4 = a6;
        a6 = -v4;
        local_50 = 16;
        local_30 = 0;
        local_48 = 8192;
        local_40 = 0;
        local_58 = ((uint32_t)-(int32_t)(v4 != 0) & 0x1000) | 4;
        local_20 = a7;
        local_38 = 0xffffffffffffffff;
        local_28 = 4;
        v1 = (struct s_1413b81b0_32 *)VCALL(v2, 4)(v2, (v3 & 0xfffffffffffffffc) + 12, &local_58) /* likely */;
        v5 = (void *)(shadow_0 & 0xfffffffffffffffc);
        v6 = v5 + 8;
        v7 = *(uint32_u *)v6;
        *(uint32_u *)v6 = v7 - 1;
        if (v7 == 1) {
            v8 = *(ptr_u *)&g_14251f348;
            VCALL(v8, 12)(v8, v5) /* likely */;
        }
    }
    v9 = (struct class_14200fc90 *)VCALL(v1, 10)(v1, 544, 0) /* likely */;
    if (v9 == NULL) {
        v10 = NULL;
    } else {
        v10 = (struct class_14200fc90 *)class_14200fc90__ctor(v9, this, a4, v1);
    }
    v11 = (struct class_14200fc90 *)this->f0x40_64;
    if (v11 != NULL) {
        sub_14135f700(v11);
    }
    v12 = a5;
    this->f0x40_64 = (uint64_t)v10;
    if (v12 == 0) {
        sub_141370620(v1, v10);
    }
    return this;
}
