/* sub_140969ff0 @ 0x140969ff0
 * 888 bytes, 29 blocks, 205 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14096a068 sub_140969f50
 *   0x14096a08c (indirect)
 *   0x14096a09c (indirect)
 *   0x14096a0cf (indirect)
 *   0x14096a0dc class_141cf49c0::class_141cf49c0
 *   0x14096a0f9 sub_140969ba0
 *   0x14096a144 (indirect)
 *   0x14096a1c3 (indirect)
 *   0x14096a203 (indirect)
 *   0x14096a211 class_141cf49c0::class_141cf49c0
 *   0x14096a229 (indirect)
 *   0x14096a264 (indirect)
 *   0x14096a296 sub_14097ebb0
 *   0x14096a2b0 (indirect)
 *   0x14096a2be class_141cf49c0::class_141cf49c0
 *   0x14096a2d6 (indirect)
 *   0x14096a302 (indirect)
 *   0x14096a334 __security_check_cookie
 * structure: 17 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_140969ff0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140969ff0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140969ba0_1; /* likely: accessed elsewhere (types.h) */

struct s_140969ff0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140969ff0_32 * */
    uint8_t _pad_0x68[32];
    uint64_t f0x88_64; /* pointer */
    uint8_t _pad_0x90[16];
    uint64_t f0xa0_64; /* pointer */
    uint64_t f0xa8_64; /* pointer */
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140969ff0_0) == 196, "");

struct s_140969ff0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_140969ff0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140969ff0_32) == 152, "");

struct s_140969ff0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_140969ff0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140969ff0_33) == 232, "");

struct s_140969ff0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140969ff0_34) == 528, "");

// 0x140969ff0 sub_140969ff0 (888 bytes)
// likely: the result (heuristic)
int32_t sub_140969ff0(struct s_140969ff0_0 *a1, uint32_t a2, uint32_t a3, struct s_140969ba0_1 *a4)
{
    void *v1, *v2, *v7, *v14, *v15, *v16, *v18, *v19, *v20, *v21;
    uint8_t v3;
    struct s_140969ff0_32 *v4;
    struct s_140969ff0_33 *v5;
    struct s_140969ff0_34 *v6;
    uint64_t v8, v9, v17;
    uint32_t v10, v11, v12, v13, v22, v23, v24;
    uint64_t local_3d8;
    uint8_t local_3c8[248];
    uint32_t local_2d0;
    uint32_t local_2cc;
    uint32_t local_2c8;
    uint32_t local_2c0;
    uint32_t local_2bc;
    uint32_t local_2b8;
    uint32_t local_2b0;
    uint32_t local_2ac;
    uint32_t local_2a8;
    uint32_t local_280;
    uint32_t local_27c;
    uint32_t local_278;
    uint8_t local_228[16];
    uint64_t local_218;
    uint64_t local_210;
    uint32_t local_208;
    uint64_t local_204;
    uint32_t local_1fc;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint32_t local_1e8;
    uint64_t local_1e4;
    uint32_t local_1dc;
    uint32_t local_8c;

    if (a2 != 0 || a3 != 0) {
        if (a1->f0xa0_64 == 0) {
            v1 = (void *)a1->f0x88_64;
            if (v1 != NULL) {
                v2 = (void *)VCALL(v1, 1)(v1) /* likely */;
                class_141cf49c0__ctor((struct class_141cf49c0 *)local_228);
                local_218 = (uint64_t)v1;
                v3 = a1->f0xb0_32;
                if ((v3 & 0x20) == 0) {
                    if ((v3 & 0x40) != 0) {
                        v4 = (struct s_140969ff0_32 *)a1->f0x60_64;
                        if (v4 != NULL) {
                            v5 = (struct s_140969ff0_33 *)v4->f0x90_64;
                            if (v5 != NULL) {
                                v6 = (struct s_140969ff0_34 *)v5->f0xe0_64;
                                if (v6 != NULL) {
                                    v7 = (void *)v6->f0x208_64;
                                    if (v7 != NULL) {
                                        local_3d8 = 0;
                                        v8 = VCALL(v7, 141)(v7, 0) /* likely */;
                                        if (v8 != 0) {
                                            local_210 = v8;
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    v9 = sub_140969ba0(v2, a4);
                    a1->f0xa8_64 = v9;
                    local_210 = v9;
                }
                local_8c = 1;
                local_1f0 = 0x3f800000;
                local_1e8 = 0;
                local_208 = 0;
                local_204 = 0x3f800000;
                local_1e4 = 0x3f800000;
                local_1dc = 0;
                local_1fc = 0;
                local_1f8 = 0x3f800000;
                if (v2 != NULL) {
                    a1->f0xa0_64 = VCALL(v2, 9)(v2, local_228) /* likely */;
                }
                v10 = a1->f0xc0_32;
                v11 = a1->f0xbc_32;
                v12 = a1->f0xb8_32;
                v13 = a1->f0xb4_32;
                v14 = (void *)a1->f0xa0_64;
                if (v14 != NULL) {
                    v15 = (void *)VCALL(v14, 21)(v14, 9) /* likely */;
                    class_141cf49c0__ctor((struct class_141cf49c0 *)local_3c8);
                    VCALL(v15, 26)(v15, local_3c8) /* likely */;
                    local_2cc = v13;
                    local_2c8 = v12;
                    local_2bc = v13;
                    local_2b8 = v12;
                    local_2ac = v13;
                    local_2a8 = v12;
                    local_27c = v11;
                    local_278 = v10;
                    VCALL(v15, 25)(v15, local_3c8) /* likely */;
                }
                a1->f0xb4_32 = v13;
                a1->f0xb8_32 = v12;
                a1->f0xbc_32 = v11;
                a1->f0xc0_32 = v10;
                sub_14097ebb0(a1, a4, 1) /* likely */;
            }
        }
    } else if (a1->f0xa0_64 != 0) {
        v16 = (void *)a1->f0xa8_64;
        if (v16 != NULL) {
            sub_140969f50(v16);
        }
        a1->f0xa8_64 = 0;
        v17 = a1->f0xa0_64;
        v18 = (void *)a1->f0x88_64;
        if (v18 != NULL) {
            v19 = (void *)VCALL(v18, 1)(v18) /* likely */;
            VCALL(v19, 10)(v19, v17) /* likely */;
        }
        a1->f0xa0_64 = 0;
    }
    v20 = (void *)a1->f0xa0_64;
    if (v20 != NULL) {
        v21 = (void *)VCALL(v20, 21)(v20, 9) /* likely */;
        class_141cf49c0__ctor((struct class_141cf49c0 *)local_3c8);
        VCALL(v21, 26)(v21, local_3c8) /* likely */;
        local_280 = a3 != 0 ? 1 : local_280;
        if (a2 != 0) {
            local_2d0 = 1;
            local_2c0 = 1;
            local_2b0 = 1;
        }
        VCALL(v21, 25)(v21, local_3c8) /* likely */;
    }
    v22 = a1->f0xb0_32;
    v23 = ((v22 ^ a2) & 1) ^ v22;
    v24 = (((a3 << 1) ^ v23) & 2) ^ v23;
    a1->f0xb0_32 = v24;
    return v24;
}
