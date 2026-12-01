/* sub_141033b00 @ 0x141033b00
 * 455 bytes, 29 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141033b4e void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141033b8a sub_1410258e0
 *   0x141033b9f sub_141033640
 *   0x141033c23 (indirect)
 *   0x141033c32 (indirect)
 *   0x141033c4e sub_141033640
 *   0x141033c96 memmove (import)
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141033b00(i64 a0@rcx, i8 a1@rdx, i32 a2@r8, i8 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141033320_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141033b00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_141033b00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141033b00_0) == 16, "");

struct s_141033b00_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint8_t f0x18_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141033b00_32) == 25, "");

struct s_141033b00_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t _pad_0x6[4];
    uint8_t f0xa_8;
    uint8_t _pad_0xb[5];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141033b00_33) == 17, "");

// 0x141033b00 sub_141033b00 (455 bytes)
// likely: the result (heuristic)
int32_t sub_141033b00(struct s_141033b00_0 *a1, uint8_t a2, uint32_t a3, uint8_t a4, uint32_t a5)
{
    struct s_141033b00_32 *v1, *v3, *v5;
    int32_t v2;
    struct s_141033b00_33 *v4;
    uint32_t v6;
    void *v7, *v8;
    uint64_t v9, v10;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    v1 = (struct s_141033b00_32 *)a1->f0x8_64;
    v2 = a5;
    if (v1 == NULL) {
        if (a3 == 0 && v2 < 1) {
            return 1;
        }
        v1 = (struct s_141033b00_32 *)AK__MemoryMgr__Malloc(2, 32) /* likely */;
        if (v1 == NULL) {
            a1->f0x8_64 = 0;
            return 52;
        }
        v1->f0x0_32 = 0;
        v1->f0x8_64 = 0;
        v1->f0x10_64 = 0;
        v1->f0x18_8 = 0;
        a1->f0x8_64 = (uint64_t)v1;
    }
    if ((int32_t)v1->f0x0_32 > v2) {
        return 1;
    }
    v1->f0x0_32 = v2;
    v3 = (struct s_141033b00_32 *)a1->f0x8_64;
    if (a3 == 0) {
        v4 = (struct s_141033b00_33 *)sub_141033640((void *)v3 + 8, a2);
    } else {
        v4 = (struct s_141033b00_33 *)sub_1410258e0((void *)v3 + 8, a2, shadow_2);
    }
    if (v4 == NULL) {
        return a3 != 0 ? (uint32_t)52 : 1;
    }
    if (v4->f0x4_8 != 0) {
        return 71;
    }
    v5 = (struct s_141033b00_32 *)a1->f0x8_64;
    v6 = (uint32_t)((int64_t)((uint64_t)v4 - v5->f0x8_64) / 12) + 1;
    if (v6 < v5->f0x10_32 && (uint64_t)v4 != 0xfffffffffffffff4 && v4->f0x10_8 != 0) {
        return 71;
    }
    if (v4->f0x5_8 != a4 || v4->f0x0_32 != a3) {
        v4->f0x5_8 = a4;
        v4->f0x0_32 = a3;
        v7 = (void *)a1->f0x0_64;
        VCALL(v7, 2)(v7, v6, v5) /* likely */;
        v8 = (void *)a1->f0x0_64;
        VCALL(v8, 1)(v8, a2, 0) /* likely */;
    }
    if (v4->f0x0_32 != 0 || v4->f0x4_8 != 0 || v4->f0xa_8 != 0) {
        return 1;
    }
    v9 = sub_141033640((void *)v3 + 8, a2);
    if (v9 == 0) {
        return 1;
    }
    v10 = v3->f0x8_64 + (uint64_t)(v3->f0x10_32 - 1) * 12;
    if (v9 < v10) {
        memmove(v9, v9 + 12, (uint32_t)((int64_t)(v10 - v9) / 12 * 3) << 2) /* likely */;
    }
    v3->f0x10_32 = v3->f0x10_32 - 1;
    return 1;
}
