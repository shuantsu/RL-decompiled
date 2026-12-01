/* class_1420a0598::vf38 @ 0x1418e8500
 * name: class_1420a0598::vf38 (vtable); C name class_1420a0598__vf38
 * 438 bytes, 1 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418e858b (indirect)
 *   0x1418e85a1 (indirect)
 *   0x1418e85d1 (indirect)
 *   0x1418e85e1 (indirect)
 *   0x1418e85f1 (indirect)
 *   0x1418e8601 (indirect)
 *   0x1418e8613 (indirect)
 *   0x1418e862a (indirect)
 *   0x1418e8648 (indirect)
 *   0x1418e865a (indirect)
 *   0x1418e866c (indirect)
 *   0x1418e867e (indirect)
 *   0x1418e8690 (indirect)
 *   0x1418e869c sub_140b0deb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420a0598 (slot 38, introduced)
 * vtable slots:
 *   slot 38 of 0x1420a0598 vtable_1420a0598 [code]
 * interface:
 *   signature: i8@rax class_1420a0598__vf38(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418e8500_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
            uint64_t f0x70_64;
            uint64_t f0x78_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint8_t _pad1_0x30[8];
            uint64_t f0x38_64;
            uint8_t _pad1_0x40[8];
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint8_t _pad1_0x58[8];
            uint64_t f0x60_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e8500_1) == 128, "");

struct class_1420a0598; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_1418e8500_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e8500_32) == 48, "");

struct s_1418e8500_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e8500_33) == 12, "");

// 0x1418e8500 class_1420a0598__vf38 (438 bytes)
// likely: the result (heuristic)
int8_t class_1420a0598__vf38(struct class_1420a0598 *this, struct s_1418e8500_1 *a2)
{
    void *v1, *v4, *v5, *v6, *v7, *v8, *v9, *v11, *v12, *v13, *v14, *v15;
    struct s_1418e8500_32 *v2;
    uint128_t v3;
    struct s_1418e8500_33 *v10;
    bool v16;
    uint8_t local_48[12];
    uint8_t local_3c[52];

    a2->f0x0_64 = 0x3f800000;
    a2->f0x8_64 = 0;
    a2->f0x18_64 = 0;
    a2->f0x10_64 = 0x3f800000;
    a2->f0x20_64 = 0x3f800000;
    a2->f0x28_64 = 0;
    a2->f0x30_64 = 0;
    a2->f0x38_64 = 1;
    a2->f0x40_32 = 1;
    a2->f0x44_32 = 0x3e800000;
    a2->f0x48_64 = 0x3e800000;
    a2->f0x50_64 = 0;
    a2->f0x58_32 = 0;
    a2->f0x5c_32 = 0x3f800000;
    a2->f0x60_64 = 0x42c80000;
    a2->f0x68_32 = 0x3f800000;
    a2->f0x6c_32 = 25;
    a2->f0x70_64 = 0;
    a2->f0x78_64 = 0;
    a2->f0x78_64 = this->vt->vf40(this) /* likely */;
    v1 = (void *)this->f0x28_64;
    v2 = (struct s_1418e8500_32 *)VCALL(v1, 13)(v1, local_3c) /* likely */;
    *(uint128_u *)a2 = *(uint128_u *)v2;
    v3 = *(uint128_u *)((void *)v2 + 16);
    *(uint128_u *)&a2->f0x10_64 = v3;
    a2->f0x20_32 = v2->f0x20_32;
    a2->f0x24_32 = v2->f0x24_32;
    a2->f0x28_32 = v2->f0x28_32;
    a2->f0x2c_32 = v2->f0x2c_32;
    v4 = (void *)this->f0x28_64;
    a2->f0x38_32 = (uint32_t)VCALL(v4, 38)(v4, v3) /* likely */;
    v5 = (void *)this->f0x28_64;
    a2->f0x3c_32 = (uint32_t)VCALL(v5, 33)(v5) /* likely */;
    v6 = (void *)this->f0x28_64;
    a2->f0x40_32 = (uint32_t)VCALL(v6, 37)(v6) /* likely */;
    v7 = (void *)this->f0x28_64;
    a2->f0x44_32 = (uint32_t)VCALL(v7, 22)(v7) /* likely */;
    v8 = (void *)this->f0x28_64;
    a2->f0x48_32 = (uint32_t)VCALL(v8, 23)(v8) /* likely */;
    v9 = (void *)this->f0x28_64;
    v10 = (struct s_1418e8500_33 *)VCALL(v9, 19)(v9, local_48) /* likely */;
    a2->f0x4c_32 = v10->f0x0_32;
    a2->f0x50_32 = v10->f0x4_32;
    a2->f0x54_32 = v10->f0x8_32;
    v11 = (void *)this->f0x28_64;
    a2->f0x58_32 = (uint32_t)VCALL(v11, 21)(v11) /* likely */;
    v12 = (void *)this->f0x28_64;
    a2->f0x5c_32 = (uint32_t)VCALL(v12, 25)(v12) /* likely */;
    v13 = (void *)this->f0x28_64;
    a2->f0x60_32 = (uint32_t)VCALL(v13, 27)(v13) /* likely */;
    v14 = (void *)this->f0x28_64;
    a2->f0x64_32 = (uint32_t)VCALL(v14, 29)(v14) /* likely */;
    v15 = (void *)this->f0x28_64;
    a2->f0x6c_32 = (uint32_t)VCALL(v15, 36)(v15) /* likely */;
    v16 = (uint32_t)sub_140b0deb0(a2) == 0;
    return v16;
}
