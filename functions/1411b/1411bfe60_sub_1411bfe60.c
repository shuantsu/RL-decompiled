/* sub_1411bfe60 @ 0x1411bfe60
 * 266 bytes, 13 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411bfe6b __chkstk
 *   0x1411bfead GetSystemTime (import)
 *   0x1411bfebd SystemTimeToFileTime (import)
 *   0x1411bff5a __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_1411bfe60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411bfe60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1208];
    uint64_t f0x4b8_64; /* struct s_1411bfe60_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bfe60_0) == 1216, "");

struct s_1411bfe60_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bfe60_1) == 8, "");

struct s_1411bfe60_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[492];
            uint32_t f0x1ec_32;
            uint32_t f0x1f0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[492];
            uint64_t f0x1ec_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bfe60_32) == 500, "");

// 0x1411bfe60 sub_1411bfe60 (266 bytes)
// likely: the result (heuristic)
uint64_t sub_1411bfe60(struct s_1411bfe60_0 *a1, struct s_1411bfe60_1 *a2)
{
    struct s_1411bfe60_32 *v1, *v5;
    uint64_t v2, v7;
    int32_t v3, v4, v6, v9, v12;
    uint32_t v8, v10, v11, v13, v14;
    uint64_t local_28;
    uint8_t local_20[16];

    __chkstk();
    v1 = (struct s_1411bfe60_32 *)a1->f0x4b8_64;
    if (v1->f0x1ec_32 != 0 || v1->f0x1f0_32 != 0) {
        GetSystemTime(local_20) /* likely */;
        SystemTimeToFileTime(local_20, &local_28) /* likely */;
        v2 = local_28 + 0xfe624e212ac18000;
        v3 = v2 / 0x989680;
        v4 = (int32_t)((uint32_t)v2 - v3 * 10000000) / 10;
        v5 = (struct s_1411bfe60_32 *)a1->f0x4b8_64;
        v6 = v5->f0x1ec_32;
        if (v6 < v3 || (v6 == v3 && (int32_t)v5->f0x1f0_32 <= v4)) {
            a2->f0x0_64 = 0;
            return (uint64_t)a2;
        }
        v7 = v5->f0x1ec_64;
        a2->f0x0_64 = v7;
        v8 = (uint32_t)v7 - v3;
        v9 = a2->f0x4_32 - v4;
        a2->f0x4_32 = v9;
        v10 = a2->f0x4_32;
        a2->f0x0_32 = v8;
        if (v9 > -1) {
            v11 = v8;
            v12 = v10;
        } else {
            v13 = v8 - 1;
            v14 = v10 + 0xf4240;
            a2->f0x0_32 = v13;
            a2->f0x4_32 = v14;
            v11 = v13;
            v12 = v14;
        }
        if (v11 != 0 || v12 > 14999) {
            return (uint64_t)a2;
        }
        a2->f0x0_64 = 0;
        return (uint64_t)a2;
    }
    a2 = NULL;
    return (uint64_t)a2;
}
