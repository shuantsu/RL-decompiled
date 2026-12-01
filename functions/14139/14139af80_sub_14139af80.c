/* sub_14139af80 @ 0x14139af80
 * 505 bytes, 21 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14139afd3 sub_1413b3f00
 *   0x14139b002 sub_1413b49d0
 *   0x14139b00a sub_1413b3c80
 *   0x14139b048 sub_14137f310
 *   0x14139b080 sub_14139d170
 *   0x14139b0bd sub_14139d170
 *   0x14139b0e4 sub_1413bcdd0
 *   0x14139b104 (indirect)
 *   0x14139b11b sub_14139d860
 *   0x14139b125 (indirect)
 *   0x14139b13c sub_14139d7b0
 *   0x14139b152 sub_14137b5a0
 *   0x14139b15f __security_check_cookie
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * strings:
 *   0x14200e400 "Scale9Grid for resource=%d has negative width %f"
 *   0x14200e438 "Scale9Grid for resource=%d has negative height %f"
 * interface:
 *   signature: void sub_14139af80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14139af80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1413bcdd0_0 * */
    uint8_t _pad_0x40[984];
    uint64_t f0x418_64; /* struct s_14139af80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139af80_0) == 1056, "");

struct s_14139af80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[41];
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[34];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[12];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139af80_32) == 104, "");

struct s_1413bcdd0_0; /* likely: accessed elsewhere (types.h) */

struct s_14139af80_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139af80_33) == 8, "");

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

// 0x14139af80 sub_14139af80 (505 bytes)
// likely: that there is no result (heuristic)
void sub_14139af80(struct s_14139af80_0 *a1)
{
    struct s_14139af80_32 *v1;
    int32_t v2, v6, v7;
    uint32_t v3, v5;
    void *v4;
    float v8, v9, v10, v11;
    struct s_1413bcdd0_0 *v12;
    struct s_14139af80_33 *v13;
    struct s_14137b5a0_0 *v14;
    uint32_t local_68;
    uint32_t local_60;
    uint32_t local_58;
    uint32_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint8_t local_28[16];

    v1 = (struct s_14139af80_32 *)a1->f0x418_64;
    if (v1 == NULL) {
        v1 = (void *)a1 + 80;
    }
    *(uint128_u *)local_28 = 0;
    v2 = v1->f0x50_32 - v1->f0x4c_32;
    v1->f0x29_8 = 0;
    if (v2 <= 1) {
        sub_1413b3f00(v1, 2);
    }
    v3 = v1->f0x4c_32;
    v4 = (void *)v1->f0x60_64;
    v5 = ((uint32_t)*(uint8_t *)(v4 + (v3 + 1)) << 8) | *(uint8_t *)(v4 + v3);
    v1->f0x4c_32 = v3 + 2;
    sub_1413b49d0(v1, local_28);
    if ((uint8_t)sub_1413b3c80(v1) != 0) {
        v6 = f32_to_i32_trunc(*(float_u *)&local_28[8]);
        v7 = f32_to_i32_trunc(*(float_u *)&local_28[4]);
        local_58 = f32_to_i32_trunc(*(float_u *)&local_28[12]);
        local_60 = v6;
        local_68 = v7;
        sub_14137f310();
    }
    v8 = *(float_u *)local_28;
    v9 = *(float_u *)&local_28[8];
    if (!(v8 >= v9)) {
        v10 = *(float_u *)&local_28[4];
        v11 = *(float_u *)&local_28[12];
        if (!(v10 >= v11)) {
            v12 = (struct s_1413bcdd0_0 *)a1->f0x38_64;
            local_48 = v5;
            local_40 = 0;
            local_38 = 0;
            if ((uint8_t)sub_1413bcdd0(v12, &local_40, &local_48) != 0) {
                if (local_40 != 0) {
                    return;
                }
                v13 = (struct s_14139af80_33 *)local_38;
                if (v13 == NULL) {
                    return;
                }
                if (((uint32_t)VCALL(v13, 2)(v13) /* likely */ & 0xff00) != 0x8400) {
                    if (((uint32_t)VCALL(v13, 2)(v13) /* likely */ & 0xff00) == 0x8100) {
                        sub_14139d7b0(v13, local_28);
                    }
                } else {
                    sub_14139d860(v13, local_28);
                }
            }
            if (local_40 == 0) {
                v14 = (struct s_14137b5a0_0 *)local_38;
                if (v14 != NULL) {
                    sub_14137b5a0(v14);
                }
            }
        } else {
            sub_14139d170((void *)a1 + 32, "Scale9Grid for resource=%d has negative height %f", v5, (uint64_t)v_fconvert32to64x2((uint64_t)as_u32((v11 - v10) / 20.0f))) /* likely */;
        }
    } else {
        sub_14139d170((void *)a1 + 32, "Scale9Grid for resource=%d has negative width %f", v5, (uint64_t)v_fconvert32to64x2((uint64_t)as_u32((v9 - v8) / 20.0f))) /* likely */;
    }
    return;
}
