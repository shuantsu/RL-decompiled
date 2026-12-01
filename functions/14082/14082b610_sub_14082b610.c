/* sub_14082b610 @ 0x14082b610
 * 447 bytes, 6 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14082b6f7 sub_140a4b580
 *   0x14082b72d sub_14081e380
 *   0x14082b740 sub_140a5e350
 *   0x14082b792 sub_140a4e210
 *   0x14082b7af __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i64@rax sub_14082b610(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14081e380_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140a6a760_2; /* likely: accessed elsewhere (types.h) */

struct s_14082b610_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082b610_1) == 12, "");

struct s_14082b610_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_14082b610_33 * */
    uint8_t _pad_0x80[80];
    uint64_t f0xd0_64; /* struct s_14082b610_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082b610_0) == 216, "");

struct s_14082b610_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082b610_32) == 120, "");

struct s_14082b610_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* struct s_14082b610_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082b610_33) == 312, "");

struct s_14082b610_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1360];
    uint32_t f0x550_32;
    uint32_t f0x554_32;
    uint8_t _pad_0x558[8];
    uint32_t f0x560_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082b610_34) == 1380, "");

struct s_14082b610_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082b610_35) == 120, "");

struct s_140a6a760_0; /* likely: accessed elsewhere (types.h) */

struct s_140a5e350_1; /* likely: accessed elsewhere (types.h) */

// 0x14082b610 sub_14082b610 (447 bytes)
// likely: the result (heuristic)
struct s_14082b610_1 *sub_14082b610(struct s_14082b610_0 *a1, struct s_14082b610_1 *a2, struct s_140a6a760_2 *a3)
{
    struct s_14082b610_32 *v1;
    uint64_t v2;
    struct s_14082b610_33 *v3;
    struct s_14082b610_34 *v4;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[144];

    v1 = (struct s_14082b610_32 *)a1->f0xd0_64;
    if (v1 != NULL) {
        v2 = v1->f0x70_64;
        if (v2 != 0) {
            v3 = (struct s_14082b610_33 *)a1->f0x78_64;
            if (v3 != NULL) {
                v4 = (struct s_14082b610_34 *)v3->f0x130_64;
                local_f8 = *(uint128_u *)((void *)v1 + 168);
                sub_140a4b580(local_c8, v2, *(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 112), &local_f8, v4->f0x550_32, v4->f0x560_32, v4->f0x554_32, 0, 0, 0, 0, 1, 0x3f800000, 0, 0);
                sub_140a5e350(sub_14081e380(a1, local_c8, local_d8, local_e8, *(uint64_u *)(a1->f0xd0_64 + 112), 0), &local_108, a3);
                a2->f0x0_f32 = (as_f32(local_108) + 1.0f) * 0.5f;
                a2->f0x4_f32 = 1.0f - (as_f32(local_104) + 1.0f) * 0.5f;
                a2->f0x8_32 = local_100;
                sub_140a4e210(local_c8);
                return a2;
            }
        }
    }
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0;
    return a2;
}
