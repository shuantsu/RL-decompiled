/* sub_141240af0 @ 0x141240af0
 * 587 bytes, 32 blocks, 179 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141240b05 __chkstk
 *   0x141240b6c memcpy (import)
 *   0x141240b9c memset (import)
 *   0x141240bd1 memcpy (import)
 *   0x141240c01 memset (import)
 *   0x141240c4f memcpy (import)
 *   0x141240c7f memset (import)
 *   0x141240cad memcpy (import)
 *   0x141240cdd memset (import)
 *   0x141240d01 memcmp (import)
 *   0x141240d1e __security_check_cookie
 * structure: 17 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_141240af0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141240af0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_141240af0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141240af0_0) == 16, "");

struct s_141240af0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_141240af0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141240af0_1) == 16, "");

struct s_141240af0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_141240af0_33 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141240af0_32) == 20, "");

struct s_141240af0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141240af0_33) == 20, "");

struct s_141240af0_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_141240af0_35 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141240af0_34) == 20, "");

struct s_141240af0_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141240af0_35) == 20, "");

// 0x141240af0 sub_141240af0 (587 bytes)
// likely: the result (heuristic)
uint64_t sub_141240af0(struct s_141240af0_0 *a1, struct s_141240af0_1 *a2, int32_t a3)
{
    uint32_t v1, v4, v6, v9, v11, v14, v16, v19;
    struct s_141240af0_32 *v2;
    int32_t v3, v8, v13, v18;
    uint64_t v5, v10, v15, v20, v21;
    struct s_141240af0_33 *v7;
    struct s_141240af0_34 *v12;
    struct s_141240af0_35 *v17;
    uint8_t local_88[32];
    uint8_t local_68[16];
    uint8_t local_58[16];

    __chkstk();
    v1 = a1->f0x0_32;
    if (v1 == 0) {
        v2 = (struct s_141240af0_32 *)a1->f0x8_64;
        v3 = v2->f0x0_32;
        if (v3 < 0 || v3 > a3) {
            return 0xffffffff;
        }
        if (v3 >= 1) {
            memcpy(local_58, v2->f0x8_64, (int64_t)v3) /* likely */;
            v4 = v2->f0x10_32 & 7;
            if (v4 != 0) {
                v5 = (uint64_t)local_88 + v3 + 47;
                *(uint8_t *)v5 = *(uint8_t *)v5 & ~(uint8_t)ashr32(255, (uint8_t)(8 - v4));
            }
        }
        memset(local_58 + v3, 0, (int64_t)(a3 - v3)) /* likely */;
        v6 = (v3 << 3) - (v2->f0x10_32 & 7);
    } else if (v1 != 1) {
        v6 = 0;
    } else {
        v7 = *(ptr_u *)a1->f0x8_64;
        v8 = v7->f0x0_32;
        if (v8 < 0 || v8 > a3) {
            return 0xffffffff;
        }
        if (v8 >= 1) {
            memcpy(local_58, v7->f0x8_64, (int64_t)v8) /* likely */;
            v9 = v7->f0x10_32 & 7;
            if (v9 != 0) {
                v10 = (uint64_t)local_88 + v8 + 47;
                *(uint8_t *)v10 = *(uint8_t *)v10 & ~(uint8_t)ashr32(255, (uint8_t)(8 - v9));
            }
        }
        memset(local_58 + v8, 0, (int64_t)(a3 - v8)) /* likely */;
        v6 = a3 << 3;
    }
    v11 = a2->f0x0_32;
    if (v11 == 0) {
        v12 = (struct s_141240af0_34 *)a2->f0x8_64;
        v13 = v12->f0x0_32;
        if (v13 < 0 || v13 > a3) {
            return 0xffffffff;
        }
        if (v13 >= 1) {
            memcpy(local_68, v12->f0x8_64, (int64_t)v13) /* likely */;
            v14 = v12->f0x10_32 & 7;
            if (v14 != 0) {
                v15 = (uint64_t)local_88 + v13 + 31;
                *(uint8_t *)v15 = *(uint8_t *)v15 & ~(uint8_t)ashr32(255, (uint8_t)(8 - v14));
            }
        }
        memset(local_68 + v13, 0, (int64_t)(a3 - v13)) /* likely */;
        v16 = (v13 << 3) - (v12->f0x10_32 & 7);
    } else if (v11 != 1) {
        v16 = 0;
    } else {
        v17 = *(ptr_u *)a2->f0x8_64;
        v18 = v17->f0x0_32;
        if (v18 < 0 || v18 > a3) {
            return 0xffffffff;
        }
        if (v18 >= 1) {
            memcpy(local_68, v17->f0x8_64, (int64_t)v18) /* likely */;
            v19 = v17->f0x10_32 & 7;
            if (v19 != 0) {
                v20 = (uint64_t)local_88 + v18 + 31;
                *(uint8_t *)v20 = *(uint8_t *)v20 & ~(uint8_t)ashr32(255, (uint8_t)(8 - v19));
            }
        }
        memset(local_68 + v18, 0, (int64_t)(a3 - v18)) /* likely */;
        v16 = a3 << 3;
    }
    v21 = memcmp(local_58, local_68, (int64_t)a3) /* likely */;
    if ((uint32_t)v21 != 0) {
        return v21;
    }
    return v6 - v16;
}
