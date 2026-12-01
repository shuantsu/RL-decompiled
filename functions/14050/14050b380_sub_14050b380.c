/* sub_14050b380 @ 0x14050b380
 * 507 bytes, 31 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14050b3c0 sub_1409c10d0
 *   0x14050b3f1 (indirect)
 *   0x14050b406 (indirect)
 *   0x14050b486 sub_1409c10d0
 *   0x14050b4b6 (indirect)
 *   0x14050b4ce (indirect)
 *   0x14050b546 sub_1404f75d0
 * structure: 15 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14050b380(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14050b380_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[160];
            uint8_t f0xa0_8;
            uint8_t _pad_0xa1[479];
            uint64_t f0x280_64; /* pointer */
            uint8_t _pad_0x288[32];
            uint8_t f0x2a8_8;
            uint8_t _pad_0x2a9[7];
            uint64_t f0x2b0_64; /* struct s_14050b380_32 * */
            uint64_t f0x2b8_64; /* struct s_14050b380_34 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[680];
            uint32_t f0x2a8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050b380_0) == 704, "");

struct s_1404f75d0_1; /* likely: accessed elsewhere (types.h) */

struct s_14050b380_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[12];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[12];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050b380_32) == 76, "");

struct s_14050b380_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050b380_33) == 168, "");

struct s_14050b380_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[12];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[12];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050b380_34) == 76, "");

struct s_14050b380_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050b380_35) == 168, "");

struct s_1404f75d0_0; /* likely: accessed elsewhere (types.h) */

// 0x14050b380 sub_14050b380 (507 bytes)
// likely: the result (heuristic)
int32_t sub_14050b380(struct s_14050b380_0 *a1, struct s_1404f75d0_1 *a2)
{
    struct s_14050b380_32 *v1, *v6;
    uint32_t v2, v8;
    void *v3, *v4, *v9, *v10, *v13;
    struct s_14050b380_33 *v5;
    struct s_14050b380_34 *v7, *v12;
    struct s_14050b380_35 *v11;
    uint64_t v14;

    v1 = (struct s_14050b380_32 *)a1->f0x2b0_64;
    if (v1 != NULL) {
        if ((a1->f0x2a8_8 & 2) != 0) {
            v2 = 2;
        } else if ((uint32_t)sub_1409c10d0(v1, a2) == 0) {
            v2 = 0;
        } else {
            v2 = 2;
        }
        a1->f0x2a8_32 = a1->f0x2a8_32 & 0xfffffffd;
        a1->f0x2a8_32 = a1->f0x2a8_32 | v2;
    }
    v3 = (void *)a1->f0x280_64;
    if (v3 != NULL) {
        v4 = (void *)VCALL(v3, 95)(v3) /* likely */;
        v5 = (struct s_14050b380_33 *)VCALL(v4, 104)(v4, 0) /* likely */;
        if (v5 != NULL) {
            v6 = (struct s_14050b380_32 *)a1->f0x2b0_64;
            if (((v6->f0xc_32 ^ v5->f0xa4_32) | (v6->f0x8_32 ^ v5->f0xa0_32) | (v6->f0x4_32 ^ v5->f0x9c_32) | (v5->f0x98_32 ^ v6->f0x0_32)) != 0 && (v6->f0x18_32 != 0 || v6->f0x28_32 != 0 || v6->f0x38_32 != 0 || v6->f0x48_32 != 0)) {
                a1->f0x2a8_32 = a1->f0x2a8_32 | 2;
            }
        }
    }
    if ((a1->f0xa0_8 & 1) != 0) {
        v7 = (struct s_14050b380_34 *)a1->f0x2b8_64;
        if (v7 != NULL) {
            if ((a1->f0x2a8_8 & 2) != 0) {
                v8 = 2;
            } else if ((uint32_t)sub_1409c10d0(v7, a2) == 0) {
                v8 = 0;
            } else {
                v8 = 2;
            }
            a1->f0x2a8_32 = a1->f0x2a8_32 & 0xfffffffd;
            a1->f0x2a8_32 = a1->f0x2a8_32 | v8;
        }
        v9 = (void *)a1->f0x280_64;
        if (v9 != NULL) {
            v10 = (void *)VCALL(v9, 95)(v9) /* likely */;
            v11 = (struct s_14050b380_35 *)VCALL(v10, 104)(v10, 1) /* likely */;
            if (v11 != NULL) {
                v12 = (struct s_14050b380_34 *)a1->f0x2b8_64;
                if (((v12->f0xc_32 ^ v11->f0xa4_32) | (v12->f0x8_32 ^ v11->f0xa0_32) | (v12->f0x4_32 ^ v11->f0x9c_32) | (v11->f0x98_32 ^ v12->f0x0_32)) != 0 && (v12->f0x18_32 != 0 || v12->f0x28_32 != 0 || v12->f0x38_32 != 0 || v12->f0x48_32 != 0)) {
                    a1->f0x2a8_32 = a1->f0x2a8_32 | 2;
                }
            }
        }
    }
    if ((a1->f0x2a8_8 & 2) != 0) {
        v13 = (void *)a1 + 688;
        v14 = 2;
        do {
            sub_1404f75d0(*(uint64_u *)v13, a2);
            v13 = v13 + 8;
            v14 = v14 - 1;
        } while (v14 != 0);
    }
    return (a1->f0x2a8_32 >> 1) & 1;
}
