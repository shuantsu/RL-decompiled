/* sub_140821e90 @ 0x140821e90
 * 397 bytes, 5 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140821f74 sub_140a4b580
 *   0x140821faa sub_14081e380
 *   0x140821fee sub_140a55b00
 *   0x140821ffc sub_140a4e210
 *   0x14082200c __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140821e90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14081e380_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140a55b00_3; /* likely: accessed elsewhere (types.h) */

struct s_140a55b00_2; /* likely: accessed elsewhere (types.h) */

struct s_140821e90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140821e90_33 * */
    uint8_t _pad_0x80[80];
    uint64_t f0xd0_64; /* struct s_140821e90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140821e90_0) == 216, "");

struct s_140821e90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140821e90_32) == 120, "");

struct s_140821e90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* struct s_140821e90_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140821e90_33) == 312, "");

struct s_140821e90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1360];
    uint32_t f0x550_32;
    uint32_t f0x554_32;
    uint8_t _pad_0x558[8];
    uint32_t f0x560_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140821e90_34) == 1380, "");

struct s_140821e90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140821e90_35) == 120, "");

struct s_140821e90_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140821e90_36) == 128, "");

// 0x140821e90 sub_140821e90 (397 bytes)
// likely: that there is no result (heuristic)
void sub_140821e90(struct s_140821e90_0 *a1, uint64_t a2, struct s_140a55b00_2 *a3, struct s_140a55b00_3 *a4)
{
    struct s_140821e90_32 *v1;
    uint64_t v2;
    struct s_140821e90_33 *v3;
    struct s_140821e90_34 *v4;
    struct s_140821e90_36 *v5;
    float v6;
    uint8_t local_108[8];
    uint32_t local_100;
    uint32_t local_fc;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[144];

    *(uint64_u *)local_108 = a2;
    v1 = (struct s_140821e90_32 *)a1->f0xd0_64;
    if (v1 != NULL) {
        v2 = v1->f0x70_64;
        if (v2 != 0) {
            v3 = (struct s_140821e90_33 *)a1->f0x78_64;
            if (v3 != NULL) {
                v4 = (struct s_140821e90_34 *)v3->f0x130_64;
                local_f8 = *(uint128_u *)((void *)v1 + 168);
                sub_140a4b580(local_c8, v2, *(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 112), &local_f8, v4->f0x550_32, v4->f0x560_32, v4->f0x554_32, 0, 0, 0, 0, 1, 0x3f800000, 0, 0);
                v5 = (struct s_140821e90_36 *)sub_14081e380(a1, local_c8, local_d8, local_e8, *(uint64_u *)(a1->f0xd0_64 + 112), 0);
                v6 = *(float_u *)&local_108[4] * v5->f0x7c_f32;
                local_100 = as_u32(*(float_u *)local_108 * v5->f0x78_f32);
                local_fc = as_u32(v6);
                sub_140a55b00(v5, &local_100, a3, a4);
                sub_140a4e210(local_c8);
            }
        }
    }
    return;
}
