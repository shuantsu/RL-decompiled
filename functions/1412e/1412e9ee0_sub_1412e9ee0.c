/* sub_1412e9ee0 @ 0x1412e9ee0
 * 425 bytes, 6 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412e9eec __chkstk
 *   0x1412e9f16 memset (import)
 *   0x1412e9fbe memcpy (import)
 *   0x1412e9ff0 memcpy (import)
 *   0x1412e9fff sub_1412e83e0
 *   0x1412ea039 sub_1412e83e0
 *   0x1412ea054 memcpy (import)
 *   0x1412ea067 sub_14000b700
 *   0x1412ea079 __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_1412e9ee0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412e83e0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1412e9ee0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t _pad_0x2[2];
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412e9ee0_1) == 32, "");

struct s_1412e9ee0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[80];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412e9ee0_0) == 128, "");

// 0x1412e9ee0 sub_1412e9ee0 (425 bytes)
// likely: the result; parameter a3 (heuristic)
int32_t sub_1412e9ee0(struct s_1412e9ee0_0 *a1, struct s_1412e9ee0_1 *a2, void *a3)
{
    uint64_t v1, v2, v3, v4, v5, v8, v9;
    void *v6;
    uint32_t v7;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;

    __chkstk();
    memset((void *)a1 + 32, 0, 96) /* likely */;
    a1->f0x0_32 = 0x6a09e667;
    a1->f0x4_32 = 0xbb67ae85;
    a1->f0x8_32 = 0x3c6ef372;
    a1->f0xc_32 = 0xa54ff53a;
    a1->f0x10_32 = 0x510e527f;
    a1->f0x14_32 = 0x9b05688c;
    a1->f0x18_32 = 0x1f83d9ab;
    a1->f0x1c_32 = 0x5be0cd19;
    a1->f0x78_64 = a2->f0x0_8;
    a1->f0x0_32 = a1->f0x0_32 ^ a2->f0x0_32;
    a1->f0x4_32 = a1->f0x4_32 ^ a2->f0x4_32;
    a1->f0x8_32 = a1->f0x8_32 ^ a2->f0x8_32;
    a1->f0xc_32 = a1->f0xc_32 ^ a2->f0xc_32;
    a1->f0x10_32 = a1->f0x10_32 ^ a2->f0x10_32;
    a1->f0x14_32 = a1->f0x14_32 ^ a2->f0x14_32;
    a1->f0x18_32 = a1->f0x18_32 ^ a2->f0x18_32;
    a1->f0x1c_32 = a1->f0x1c_32 ^ a2->f0x1c_32;
    v1 = a2->f0x1_8;
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    memcpy(&local_78, a3, v1) /* likely */;
    v2 = a1->f0x70_64;
    v3 = 64 - v2;
    if (v3 > 63) {
        v4 = v2;
        v5 = (uint64_t)&local_78;
        v2 = 64;
    } else {
        if (v2 == 0) {
            v5 = (uint64_t)&local_78;
            v4 = v2;
            v2 = 64;
        } else {
            v6 = (void *)a1 + 48;
            memcpy(v6 + v2, &local_78, v3) /* likely */;
            sub_1412e83e0(a1, v6, 64);
            a1->f0x70_64 = 0;
            v5 = (uint64_t)&local_78 + v3;
            v4 = 0;
        }
        if (v2 >= 65) {
            v7 = (uint32_t)v2 & 0x3f;
            v8 = v7 != 0 ? v7 : 64;
            v9 = v2 - v8;
            sub_1412e83e0(a1, v5, v9);
            v2 = v8;
            v4 = a1->f0x70_64;
            v5 = v5 + v9;
        }
    }
    memcpy((void *)a1 + 48 + v4, v5, v2) /* likely */;
    a1->f0x70_64 = a1->f0x70_64 + v2;
    sub_14000b700(&local_78, 64);
    return 1;
}
