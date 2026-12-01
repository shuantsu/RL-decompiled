/* sub_14194f380 @ 0x14194f380
 * 365 bytes, 8 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14194f39a sub_141956410
 *   0x14194f3e8 sub_1418560e0
 *   0x14194f3f9 (indirect)
 *   0x14194f407 sub_14194e760
 *   0x14194f47d sub_14194ce50
 *   0x14194f4b1 sub_14194ce50
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142091278 "Unimplemented Function: %s: %s\n"
 *   0x1420a45b8 "Unimplemented volume type"
 *   0x1420a45d8 "PxsBroadPhaseContext::createVolume"
 * class: class_1420a44b8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_14194f380(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a44b8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x68_64 */

struct s_14194f380_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194f380_1) == 40, "");

struct s_14194f380_16 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint16_t f0x10_16;
            uint8_t _pad_0x12[2];
            uint32_t f0x14_32;
            uint64_t f0x18_64; /* struct s_14194e760_0 * */
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            union { uint32_t f0x3c_32; float f0x3c_f32; };
            union { uint32_t f0x40_32; float f0x40_f32; };
            union { uint32_t f0x44_32; float f0x44_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194f380_16) == 72, "");

struct class_1420a3848; /* likely: a class, its layout is in types.h; fields used here: f0x22b8_64 */

struct s_14194e760_0; /* likely: accessed elsewhere (types.h) */

// 0x14194f380 sub_14194f380 (365 bytes)
// likely: the result (heuristic)
struct s_14194f380_16 *sub_14194f380(struct class_1420a44b8 *this, struct s_14194f380_1 *a2)
{
    struct s_14194f380_16 *v1;
    uint32_t v2, v6, v7, v9;
    struct class_1420a3848 *v3;
    struct s_14194e760_0 *v4;
    uint16_t v5;
    uint64_t v8, v11;
    void *v10;

    v1 = (struct s_14194f380_16 *)sub_141956410((void *)this + 24);
    if (v1 == NULL) {
        return v1;
    }
    v2 = a2->f0x0_32;
    if (v2 == 1) {
        v1->f0x30_32 = a2->f0x10_32;
        v1->f0x34_32 = a2->f0x14_32;
        v1->f0x38_32 = a2->f0x18_32;
        v1->f0x3c_32 = a2->f0x1c_32;
        v1->f0x40_32 = a2->f0x20_32;
        v1->f0x44_32 = a2->f0x24_32;
        v1->f0x18_64 = 0;
        v1->f0x3c_f32 = f32_max_x86(v1->f0x3c_f32, 0.0f);
        v1->f0x40_f32 = f32_max_x86(v1->f0x40_f32, 0.0f);
        v1->f0x44_f32 = f32_max_x86(v1->f0x44_f32, 0.0f);
    } else if (v2 == 3) {
        v3 = (struct class_1420a3848 *)this->f0x10_64;
        v4 = (struct s_14194e760_0 *)v3->vt->vf12__purecall(v3, a2->f0x10_32) /* likely */;
        v5 = v1->f0x10_16;
        v1->f0x18_64 = (uint64_t)v4;
        sub_14194e760(v4, v5);
    } else {
        sub_1418560e0(4, "Unimplemented Function: %s: %s\n", "PxsBroadPhaseContext::createVolume", "Unimplemented volume type");
    }
    v1->f0x28_64 = a2->f0x8_64;
    v6 = a2->f0x4_32;
    v1->f0x14_32 = 0;
    v7 = v1->f0x10_32;
    v1->f0x20_32 = v6;
    sub_14194ce50((void *)this + 104, v7);
    v8 = this->f0x68_64 + ((uint64_t)v7 >> 5 << 2);
    *(uint32_u *)v8 = *(uint32_u *)v8 | shl32(1, (uint8_t)(v7 & 0x1f));
    v9 = v1->f0x10_32;
    v10 = (void *)(this->f0x10_64 + 8888);
    sub_14194ce50(v10, v9);
    v11 = *(uint64_u *)v10 + ((uint64_t)v9 >> 5 << 2);
    *(uint32_u *)v11 = *(uint32_u *)v11 | shl32(1, (uint8_t)(v9 & 0x1f));
    return v1;
}
