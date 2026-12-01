/* sub_1419577f0 @ 0x1419577f0
 * 662 bytes, 20 blocks, 149 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14195781d sub_141958360
 *   0x141957826 sub_141958700
 *   0x141957878 sub_1418560e0
 *   0x14195788a (indirect)
 *   0x141957898 sub_14194e760
 *   0x1419578ec sub_14194ce50
 *   0x141957936 sub_141955d90
 *   0x141957a35 sub_1419587c0
 *   0x141957a75 __security_check_cookie
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142091278 "Unimplemented Function: %s: %s\n"
 *   0x1420a45b8 "Unimplemented volume type"
 *   0x1420a45d8 "PxsBroadPhaseContext::createVolume"
 * class: class_1420a47f8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1419577f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a47f8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0xe0_64, f0xe8_32, f0xec_32, f0x14c_8 */

struct s_1419577f0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad1_0x18[4];
            uint64_t f0x1c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419577f0_1) == 40, "");

struct s_1419577f0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint16_t f0x10_16;
            uint8_t _pad_0x12[6];
            uint64_t f0x18_64; /* struct s_14194e760_0 * */
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
            uint32_t f0x44_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419577f0_32) == 72, "");

struct class_1420a3848; /* likely: a class, its layout is in types.h; fields used here: f0x22b8_64 */

struct s_14194e760_0; /* likely: accessed elsewhere (types.h) */

// 0x1419577f0 sub_1419577f0 (662 bytes)
// likely: that there is no result (heuristic)
void sub_1419577f0(struct class_1420a47f8 *this, struct s_1419577f0_1 *a2)
{
    struct s_1419577f0_32 *v1;
    uint32_t v2, v6, v9, v10, v12, v13, v28;
    struct class_1420a3848 *v3;
    struct s_14194e760_0 *v4;
    uint16_t v5;
    void *v7, *v16, *v19;
    uint64_t v8, v11, v17, v18, v21, v30;
    uint128_t v14, v15, v20, v22, v23, v24, v25, v26, v27, v29;
    uint128_t local_488;
    uint128_t local_478;
    uint32_t local_468;
    uint8_t local_58[16];
    uint8_t local_48[16];

    if (this->f0x14c_8 == 0) {
        sub_141958360(this);
    }
    v1 = (struct s_1419577f0_32 *)sub_141958700((void *)this + 16);
    if (v1 == NULL) {
        return;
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
    } else if (v2 == 3) {
        v3 = (struct class_1420a3848 *)this->f0x8_64;
        v4 = (struct s_14194e760_0 *)v3->vt->vf12__purecall(v3, a2->f0x10_32) /* likely */;
        v5 = v1->f0x10_16;
        v1->f0x18_64 = (uint64_t)v4;
        sub_14194e760(v4, v5);
    } else {
        sub_1418560e0(4, "Unimplemented Function: %s: %s\n", "PxsBroadPhaseContext::createVolume", "Unimplemented volume type");
    }
    v6 = v1->f0x10_32;
    v1->f0x28_64 = a2->f0x8_64;
    v1->f0x20_32 = a2->f0x4_32;
    v7 = (void *)(this->f0x8_64 + 8888);
    sub_14194ce50(v7, v6);
    v8 = *(uint64_u *)v7 + ((uint64_t)v6 >> 5 << 2);
    *(uint32_u *)v8 = *(uint32_u *)v8 | shl32(1, (uint8_t)(v6 & 0x1f));
    v9 = a2->f0x0_32;
    *(uint32_u *)local_58 = a2->f0x4_32;
    if (v9 != 3) {
        v10 = a2->f0x18_32;
        *(uint64_u *)&local_58[8] = a2->f0x10_64;
        v11 = a2->f0x1c_64;
        *(uint32_u *)local_48 = v10;
        v12 = a2->f0x24_32;
        *(uint64_u *)&local_48[4] = v11;
        *(uint32_u *)&local_48[12] = v12;
    } else {
        sub_141955d90(v1->f0x18_64, &local_58[8], &local_48[4]);
    }
    v13 = v1->f0x10_32;
    v14 = *(uint128_u *)local_48;
    *(uint32_u *)&local_58[4] = v13;
    v15 = *(uint128_u *)local_58;
    local_468 = 0;
    local_478 = v14;
    local_488 = v15;
    v16 = (void *)v1 + 72;
    v17 = (uint64_t)&local_488;
    v18 = 8;
    for (;;) {
        v19 = v16 + 128;
        v20 = *(uint128_u *)(v17 + 16);
        v21 = v17 + 128;
        *(uint128_u *)v16 = *(uint128_u *)v17;
        v22 = *(uint128_u *)(v17 + 32);
        *(uint128_u *)(v16 + 16) = v20;
        v23 = *(uint128_u *)(v17 + 48);
        *(uint128_u *)(v16 + 32) = v22;
        v24 = *(uint128_u *)(v17 + 64);
        *(uint128_u *)(v16 + 48) = v23;
        v25 = *(uint128_u *)(v17 + 80);
        *(uint128_u *)(v16 + 64) = v24;
        v26 = *(uint128_u *)(v17 + 96);
        *(uint128_u *)(v16 + 80) = v25;
        v27 = *(uint128_u *)(v17 + 112);
        *(uint128_u *)(v16 + 96) = v26;
        *(uint128_u *)(v16 + 112) = v27;
        if (v18 != 1) {
            v16 = v19;
            v17 = v21;
            v18 = v18 - 1;
        } else {
            break;
        }
    }
    v28 = v13 + 64;
    v29 = *(uint128_u *)(v17 + 144);
    v30 = *(uint64_u *)(v17 + 160);
    *(uint128_u *)v19 = *(uint128_u *)v21;
    *(uint128_u *)(v16 + 144) = v29;
    *(uint64_u *)(v16 + 160) = v30;
    if (v28 > this->f0xec_32) {
        if (v28 >= this->f0xe8_32) {
            sub_1419587c0((void *)this + 224, v28);
        }
        this->f0xec_32 = v28;
    }
    *(uint16_u *)(this->f0xe0_64 + ((uint64_t)v1->f0x10_32 << 1)) = 0;
    return;
}
