/* sub_140b67170 @ 0x140b67170
 * 392 bytes, 25 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b671c8 sub_140398300
 *   0x140b671ed sub_140398300
 *   0x140b67212 sub_140398300
 *   0x140b67240 sub_140398300
 *   0x140b6726e sub_140398300
 *   0x140b6728e sub_140b5f5b0
 *   0x140b672c1 sub_140398300
 *   0x140b672ea memcpy (import)
 * structure: 6 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d56b80 u"%f"
 *   0x141d56b88 u"%d"
 *   0x141d56b90 u"%lld"
 *   0x141d56ba0 u"%08X%08X"
 *   0x141d56bb4 u"%f"
 *   0x141d56bc0 u"%d byte blob"
 * interface:
 *   signature: i64@rax sub_140b67170(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b67170_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b67170_1) == 16, "");

struct s_140b67170_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
            uint32_t f0x4_32;
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b67170_0) == 12, "");

// 0x140b67170 sub_140b67170 (392 bytes)
// likely: the result (heuristic)
struct s_140b67170_1 *sub_140b67170(struct s_140b67170_0 *a1, struct s_140b67170_1 *a2)
{
    uint8_t v1;
    uint32_t v2, v3, v7;
    uint64_t v4, v5, v6, v8;
    uint64_t local_20;
    uint8_t local_18[8];

    v1 = a1->f0x0_8;
    v2 = (uint64_t)v1 - 1;
    if (v2 > 6) {
        a2->f0x0_64 = 0;
        a2->f0x8_64 = 0;
        return a2;
    }
    switch ((int64_t)(int32_t)v2) {
    case 0:
        if (v1 != 1) {
            v3 = 0;
        } else {
            v3 = a1->f0x4_32;
        }
        sub_140398300(a2, u"%d", v3, v1) /* likely */;
        return a2;
    case 1:
        if (v1 != 2) {
            v4 = 0;
        } else {
            v4 = a1->f0x4_64;
        }
        sub_140398300(a2, u"%lld", v4, v1) /* likely */;
        return a2;
    case 2:
        if (v1 != 3) {
            v5 = 0;
        } else {
            v5 = a1->f0x4_64;
        }
        sub_140398300(a2, u"%f", v5, v1) /* likely */;
        return a2;
    case 3:
        local_20 = 0;
        *(uint64_u *)local_18 = 0;
        sub_140b5f5b0(a1, &local_20);
        a2->f0x0_64 = local_20;
        a2->f0x8_32 = *(uint32_u *)local_18;
        a2->f0xc_32 = *(uint32_u *)&local_18[4];
        return a2;
    case 4:
        if (v1 != 5) {
            v6 = 0;
        } else {
            v6 = a1->f0x4_32;
        }
        sub_140398300(a2, u"%f", (uint64_t)v_fconvert32to64x2(v6), v1) /* likely */;
        return a2;
    case 5:
        sub_140398300(a2, u"%d byte blob", a1->f0x4_32, v1) /* likely */;
        return a2;
    case 6:
        if (v1 != 7) {
            v7 = 0;
            v8 = 0;
        } else {
            v7 = a1->f0x4_32;
            v8 = a1->f0x8_32;
        }
        sub_140398300(a2, u"%08X%08X", v7, v8) /* likely */;
        return a2;
    default:
        __unreachable();
    }
}
