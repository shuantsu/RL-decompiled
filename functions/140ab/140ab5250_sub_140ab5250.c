/* sub_140ab5250 @ 0x140ab5250
 * 389 bytes, 11 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ab5298 (indirect)
 *   0x140ab52b4 sub_1409c0fc0
 *   0x140ab52f5 memcpy (import)
 *   0x140ab5363 sub_1405778a0
 *   0x140ab53b1 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: i64@rax sub_140ab5250(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ab5250_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[55];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[184];
    uint64_t f0x118_64; /* pointer */
    uint8_t _pad_0x120[462];
    uint16_t f0x2ee_16;
    uint16_t f0x2f0_16;
    uint16_t f0x2f2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab5250_0) == 756, "");

struct s_1409a8160_3; /* likely: accessed elsewhere (types.h) */

struct s_1404a1fc0_2; /* likely: accessed elsewhere (types.h) */

struct s_140ab5250_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[5076];
    union { uint32_t f0x13d4_32; float f0x13d4_f32; };
    union { uint32_t f0x13d8_32; float f0x13d8_f32; };
    union { uint32_t f0x13dc_32; float f0x13dc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab5250_32) == 5088, "");

struct s_140ab5250_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab5250_33) == 64, "");

// 0x140ab5250 sub_140ab5250 (389 bytes)
// likely: the result (heuristic)
uint64_t sub_140ab5250(struct s_140ab5250_0 *a1, struct s_1404a1fc0_2 *a2, struct s_1409a8160_3 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_140ab5250_32 *v1;
    void *v2, *v12;
    struct s_140ab5250_33 *v3;
    uint128_t v4, v5;
    uint8_t v6;
    float v7, v8;
    uint16_t v9;
    uint32_t v10;
    uint64_t v11;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[16];
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;
    uint32_t local_c;

    v1 = (struct s_140ab5250_32 *)a5;
    v2 = (void *)a1->f0x118_64;
    if (v2 != NULL) {
        VCALL(v2, 4)(v2, a1, a3, a4, v1) /* likely */;
    }
    sub_1409c0fc0((void *)a1 + 320, a1, a2, a3, (uint32_t)a4, v1);
    v3 = (struct s_140ab5250_33 *)a6;
    if ((uint64_t)&local_48 > (uint64_t)v3 + 44 || (uint64_t)&local_28[12] < (uint64_t)v3) {
        v4 = *(uint128_u *)((void *)v3 + 16);
        local_48 = *(uint128_u *)v3;
        v5 = *(uint128_u *)((void *)v3 + 32);
        local_38 = v4;
        *(uint128_u *)local_28 = v5;
    } else {
        memcpy(&local_48, v3, 48) /* likely */;
    }
    v6 = a1->f0x20_8 & 1;
    v7 = v1->f0x13d8_f32 + v3->f0x34_f32;
    local_18 = as_u32(v3->f0x30_f32 + v1->f0x13d4_f32);
    v8 = v1->f0x13dc_f32 + v3->f0x38_f32;
    local_14 = as_u32(v7);
    local_10 = as_u32(v8);
    local_c = v3->f0x3c_32;
    if (v6 == 0) {
        sub_1405778a0(a1);
    }
    v9 = a1->f0x2f2_16;
    v10 = v9 > 63 ? 64 : (uint32_t)v9;
    if (v10 == 0) {
        v11 = 64;
    } else {
        v12 = *(ptr_u *)&g_1424f43b0;
        v11 = VCALL(v12, 131)(v12, a1->f0x58_64, a1->f0x2ee_16, a1->f0x2f0_16, v10, &local_48, 0xffffffff) /* likely */;
    }
    return v11;
}
