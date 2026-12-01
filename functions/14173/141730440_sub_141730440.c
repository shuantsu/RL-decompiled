/* sub_141730440 @ 0x141730440
 * 404 bytes, 21 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173046e sub_141730b60
 *   0x1417304dd TlsGetValue (import)
 *   0x1417305ae sub_141730b60
 * tail calls:
 *   sub_141731a30
 *   sub_141731330
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_141730440(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14172fab0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141730440_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64; /* struct s_141730440_35 * */
            uint8_t _pad_0x28[24];
            uint64_t f0x40_64; /* struct s_141730440_34 * */
            uint64_t f0x48_64; /* struct s_141730440_33 * */
            uint64_t f0x50_64; /* pointer */
            uint64_t f0x58_64; /* pointer */
            uint64_t f0x60_64; /* struct s_141730440_32 * */
            uint8_t _pad_0x68[12];
            uint16_t f0x74_16;
            uint16_t f0x76_16;
            uint8_t f0x78_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[116];
            uint32_t f0x74_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141730440_0) == 121, "");

struct s_141730440_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[836];
    uint8_t f0x344_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141730440_32) == 837, "");

struct s_141730440_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141730440_33) == 72, "");

struct s_141730440_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141730440_34) == 80, "");

struct s_141730440_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[127676];
    uint32_t f0x1f2bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141730440_35) == 127680, "");

// 0x141730440 sub_141730440 (404 bytes)
// likely: that there is no result (heuristic)
void sub_141730440(struct s_141730440_0 *a1, void *a2)
{
    uint16_t v1, v7, v8;
    struct s_141730440_32 *v2, *v11;
    uint64_t v3;
    struct s_141730440_33 *v4;
    struct s_141730440_34 *v5;
    struct s_141730440_35 *v6;
    int32_t v9;
    uint8_t v10;

    *(uint8_t *)(a1->f0x60_64 + 836) = 0;
    v1 = a1->f0x74_16;
    a1->f0x74_16 = v1 - 1;
    if (v1 == 1) {
        v2 = (struct s_141730440_32 *)a1->f0x60_64;
        v3 = (uint64_t)(uint32_t)sub_141730b60(a1->f0x76_16) + 1;
        if ((uint64_t)a1 == *(uint64_u *)((void *)v2 + v3 * 24)) {
            a1->f0x50_64 = (uint64_t)a1 - a1->f0x76_16 + 0x4000;
            a1->f0x58_64 = 0;
            a1->f0x78_8 = 0;
            return;
        }
        v4 = (struct s_141730440_33 *)a1->f0x48_64;
        if (v4 != NULL) {
            v4->f0x40_64 = a1->f0x40_64;
        }
        v5 = (struct s_141730440_34 *)a1->f0x40_64;
        if (v5 != NULL) {
            v5->f0x48_64 = a1->f0x48_64;
        }
        v6 = (struct s_141730440_35 *)a1->f0x20_64;
        a1->f0x50_64 = (uint64_t)a1 + 0x4000;
        a1->f0x40_64 = 0;
        a1->f0x48_64 = 0;
        a1->f0x58_64 = 0;
        a1->f0x74_32 = 0;
        a1->f0x78_8 = 0;
        a1->f0x60_64 = 0;
        a1->f0x10_64 = 0;
        a1->f0x18_64 = 0;
        sub_141731a30(TlsGetValue(v6->f0x1f2bc_32, __noarg, v3, 0) /* likely */ + 768, a1); return;
    }
    v7 = a1->f0x76_16;
    if (v7 >= 1025 && ((uint8_t)(uint64_t)a2 & 0x7f) == 0) {
        v8 = (uint16_t)((uint16_t)(uint64_t)a1 - (uint16_t)(uint64_t)a2 + 0x4000) % v7;
        if (v8 == 0) {
            v9 = 0;
        } else {
            v9 = v7 - (uint32_t)v8;
        }
        a2 = a2 - v9;
    }
    *(uint64_u *)a2 = a1->f0x58_64;
    v10 = a1->f0x78_8;
    a1->f0x58_64 = (uint64_t)a2;
    if (v10 == 0) {
        return;
    }
    if (a1->f0x50_64 == 0) {
        a1->f0x78_8 = as_f32((uint32_t)v_sitof32x4((uint128_t)(a1->f0x76_16 * (uint32_t)a1->f0x74_16))) > 12192.0f;
    } else {
        a1->f0x78_8 = 0;
    }
    if (a1->f0x78_8 == 0) {
        v11 = (struct s_141730440_32 *)a1->f0x60_64;
        sub_141731330((void *)v11 + ((uint64_t)(uint32_t)sub_141730b60(a1->f0x76_16) + 1) * 24, a1); return;
    }
    return;
}
