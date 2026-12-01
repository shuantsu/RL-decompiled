/* sub_1409cc180 @ 0x1409cc180
 * 599 bytes, 24 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409cc1d7 sub_1402d2e70
 *   0x1409cc27e (indirect)
 *   0x1409cc28e (indirect)
 *   0x1409cc37a sub_1409d02f0
 * structure: 6 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1409cc180(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i8 a8@stack+0x48)  [parameters at least these (an indirect call may also read r9, xmm1); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 33 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409cc180_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1409cc180_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[272];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409cc180_1) == 288, "");

struct s_1409cc180_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    uint32_t f0x80_32;
    uint8_t _pad_0x84[20];
    uint64_t f0x98_64; /* struct s_1409d02f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409cc180_0) == 160, "");

struct s_1409d02f0_0; /* likely: accessed elsewhere (types.h) */

// 0x1409cc180 sub_1409cc180 (599 bytes)
// likely: that there is no result (heuristic)
void sub_1409cc180(struct s_1409cc180_0 *a1, struct s_1409cc180_1 *a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint8_t a9)
{
    void *v1;
    float v2, v3, v4, v6, v7, v8, v9, v10;
    uint128_t v5, v11, v12;
    uint8_t v13;
    uint32_t v14;
    uint8_t local_a8[16];

    if (a2 == NULL) {
        return;
    }
    v1 = (void *)a1 + 136;
    sub_1402d2e70(local_a8, v1);
    v2 = a1->f0x6c_f32;
    v3 = a1->f0x68_f32;
    v4 = v2 + a1->f0x7c_f32;
    v5 = a1->f0x80_32;
    v6 = v3 + a1->f0x78_f32;
    if (a1->f0x98_64 == 0) {
        return;
    }
    v7 = v3 + a1->f0x70_f32;
    v8 = v2 + a1->f0x74_f32;
    if (!(v6 + a3 > v7)) {
        v9 = a3;
    } else {
        v9 = v7 - v6;
    }
    if (!(v4 + a4 > v8)) {
        v10 = a4;
    } else {
        v10 = v8 - v4;
    }
    if (!(a3 > 0.0f) || !(a4 > 0.0f)) {
        return;
    }
    v11 = VCALL(a2, 80)(a2, v1) /* likely */;
    v12 = VCALL(a2, 81)(a2) /* likely */;
    v13 = a9;
    if (v13 > 9) {
        v14 = 2;
    } else {
        switch ((uint64_t)v13) {
        case 0:
            v14 = 0;
            break;
        case 1:
            v14 = 1;
            break;
        case 2:
            v14 = 2;
            break;
        case 3:
            v14 = 3;
            break;
        case 4:
            v14 = 4;
            break;
        case 5:
            v14 = 5;
            break;
        case 6:
            v14 = 2;
            break;
        case 7:
            v14 = 2;
            break;
        case 8:
            v14 = 2;
            break;
        case 9:
            v14 = 11;
            break;
        default:
            __unreachable();
        }
    }
    sub_1409d02f0(a1->f0x98_64, v6, v4, v5, v9, v10, as_f32(a5) / as_f32((uint32_t)v11), as_f32(a6) / as_f32((uint32_t)v12), as_f32(a7) / as_f32((uint32_t)v11) * v9 / a3, as_f32(a8) / as_f32((uint32_t)v12) * v10 / a4, local_a8, a2->f0x118_64, v14);
    return;
}
