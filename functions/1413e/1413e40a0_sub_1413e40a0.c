/* sub_1413e40a0 @ 0x1413e40a0
 * 457 bytes, 18 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e40cf sub_1413e5520
 *   0x1413e41e3 (indirect)
 *   0x1413e4229 __security_check_cookie
 *   0x1413e425e sub_1413d7220
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1422b5a40 g_1422b5a40 arg
 * interface:
 *   signature: i8@rax sub_1413e40a0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413e3260_0 (likely: the first parameter of 15 functions, structs.tsv)
 */
struct s_1413e40a0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e40a0_1) == 8, "");

struct s_1413e40a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e40a0_0) == 40, "");

struct s_1413e40a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e40a0_32) == 160, "");

struct s_1413e40a0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            uint8_t f0x90_8;
            uint8_t _pad_0x91[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e40a0_33) == 152, "");

struct s_1413e40a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_1413e40a0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e40a0_34) == 152, "");

struct s_1413e40a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[64];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e40a0_35) == 96, "");

// 0x1413e40a0 sub_1413e40a0 (457 bytes)
// likely: the result; parameter a4 (heuristic)
int8_t sub_1413e40a0(struct s_1413e40a0_0 *a1, struct s_1413e40a0_1 *a2, uint8_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v16;
    struct s_1413e40a0_32 *v4;
    struct s_1413e40a0_35 *v13;
    float v14, v15;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    sub_1413e5520(a1);
    v1 = a1->f0x20_64;
    v2 = v1 & 0xfffffffffffff000;
    v3 = *(uint64_u *)(v2 + 32);
    v4 = *(ptr_u *)(v3 + ((uint64_t)(uint32_t)((int64_t)(v1 - v2 - 56) / 56) << 3) + 40);
    v5 = v4->f0x90_64;
    if (v5 == 0) {
        return (v3 & 0xffffffffffffff00) | 0;
    }
    if (((uint8_t)v5 & 1) == 0) {
        v6 = (uint64_t)(v4->f0x98_64 != 0) + 1;
    } else {
        v6 = *(uint64_u *)((v5 & 0xfffffffffffffffe) + 8);
    }
    if (v6 == 0) {
        return (v3 & 0xffffffffffffff00) | 0;
    }
    v7 = 0;
    do {
        v8 = a1->f0x20_64;
        v9 = v8 & 0xfffffffffffff000;
        v10 = *(uint64_u *)(*(uint64_u *)(v9 + 32) + ((uint64_t)(uint32_t)((int64_t)(v8 - v9 - 56) / 56) << 3) + 40) + 144;
        if ((*(uint8_t *)v10 & 1) != 0) {
            v10 = (*(uint64_u *)v10 & 0xfffffffffffffffe) + 16;
        }
        v11 = *(uint64_u *)(v10 + (v7 << 3));
        v12 = v11 & 0xfffffffffffff000;
        v13 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(v12 + 32) + ((uint64_t)(uint32_t)((int64_t)(v11 - v12 - 56) / 56) << 3) + 40) + 144);
        VCALL(&v13->f0x10_64, 5)((void *)v13 + 16, &local_48, v12, /*out rax*/ &v3) /* likely */;
        v14 = a2->f0x0_f32;
        if (!(as_f32(local_40) >= v14) || !(v14 >= as_f32(local_48))) goto continue_b12;
        v15 = a2->f0x4_f32;
        if (!(as_f32(local_3c) >= v15) || !(v15 >= as_f32(local_44))) goto continue_b12;
        if (a3 == 0) {
            return (v3 & 0xffffffffffffff00) | 1;
        }
        v16 = sub_1413d7220(v13->f0x58_64, &g_1422b5a40, a2->f0x0_32, v15);
        return v16;
    continue_b12:
        v7 = v7 + 1;
    } while (v7 < v6);
    return (v3 & 0xffffffffffffff00) | 0;
}
