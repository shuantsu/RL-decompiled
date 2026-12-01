/* sub_140a7ffd0 @ 0x140a7ffd0
 * 1198 bytes, 43 blocks, 289 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a800d6 sub_140a8b760
 *   0x140a8014b (indirect)
 *   0x140a8015e (indirect)
 *   0x140a80175 (indirect)
 *   0x140a80187 sub_140a357d0
 *   0x140a801d4 sub_140a8f450
 *   0x140a801fb (indirect)
 *   0x140a8021b (indirect)
 *   0x140a8022e sub_140a710d0
 *   0x140a8026c virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 *   0x140a80278 sub_14057a830
 *   0x140a80287 sub_140a81470
 *   0x140a80291 sub_140a45a50
 *   0x140a802a7 sub_140a35dd0
 *   0x140a802b7 sub_140459200
 *   0x140a802f4 sub_140a9ce90
 *   0x140a80309 sub_140ab1500
 *   0x140a80348 sub_140a8f450
 *   0x140a80392 sub_140a819a0
 *   0x140a803cf sub_140a8f450
 *   0x140a803f4 sub_140a62e70
 *   0x140a80450 sub_140a8c7b0
 *   0x140a8045f sub_140ab2ef0
 * tail calls:
 *   sub_140a81470
 * structure: 20 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1422c3e38 g_1422c3e38 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142505eb0 g_142505eb0 arg
 *   0x142506988 g_142506988 read 8
 * interface:
 *   signature: void sub_140a7ffd0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140458f00_0 (likely: the first parameter of 69 functions, structs.tsv)
 */
struct s_140a7ffd0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[40];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[100];
            uint64_t f0x98_64; /* pointer */
            uint32_t f0xa0_32;
            uint8_t _pad_0xa4[108];
            uint32_t f0x110_32;
            uint32_t f0x114_32;
            uint8_t _pad_0x118[48];
            uint32_t f0x148_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
            uint64_t f0x30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7ffd0_0) == 332, "");

struct s_140a7ffd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7ffd0_32) == 344, "");

struct s_140a7ffd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7ffd0_33) == 296, "");

// 0x140a7ffd0 sub_140a7ffd0 (1198 bytes)
// likely: that there is no result (heuristic)
void sub_140a7ffd0(struct s_140a7ffd0_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint32_t a5)
{
    uint64_t v1, v7, v15, v20, v22, v23, v24, v25, v27, v29, v31, v32, v35;
    uint128_t v2, v3, v5, v21, v30, v36;
    uint32_t v4, v6, v11, v12, v33, v37;
    int32_t v8, v16;
    void *v9, *v10, *v13, *v14, *v18, *v19;
    bool v17, v26, v28, v34;
    uint32_t local_a8;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint32_t local_68;

    v1 = a1->f0x28_64;
    *(uint64_u *)&local_78[8] = 0;
    *(uint64_u *)local_88 = 0;
    *(uint64_u *)local_78 = v1 & 0x20000000000000;
    *(uint64_u *)&local_88[8] = a1->f0x30_64 & 0x200000000000;
    v2 = *(uint128_u *)local_88;
    v3 = *(uint128_u *)local_78;
    *(uint64_u *)&local_78[8] = 0;
    v4 = ((uint64_t)v2 | (uint64_t)v_shuffle8x16(v2, v2, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0 ? (uint32_t)(((uint64_t)v3 | (uint64_t)v_shuffle8x16(v3, v3, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0) : 0;
    *(uint64_u *)local_78 = v1 & 0x100000000;
    v5 = *(uint128_u *)local_78;
    local_68 = v4;
    if ((uint64_t)(v5 | v_shuffle8x16(v5, v5, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
        v6 = v4;
    } else {
        local_a8 = 0;
        sub_140a8b760(&g_142505eb0, 0, 0, 0) /* likely */;
        if ((int32_t)a1->f0xa0_32 < 1) {
            v6 = v4;
        } else {
            v7 = 0;
            v8 = 0;
            do {
                v9 = *(ptr_u *)&g_1424f43b0;
                v10 = (void *)(a1->f0x98_64 + v7);
                v11 = *(uint32_u *)(v10 + 128);
                v12 = *(uint32_u *)(v10 + 132);
                VCALL(v9, 93)(v9, v11, v12, v9, *(uint32_u *)(v10 + 136) + v11, *(uint32_u *)(v10 + 140) + v12, 0x3f800000) /* likely */;
                v13 = *(ptr_u *)&g_1424f43b0;
                VCALL(v13, 144)(v13, v10) /* likely */;
                v14 = *(ptr_u *)&g_1424f43b0;
                VCALL(v14, 119)(v14, v10 + 4640) /* likely */;
                v15 = sub_140a357d0(a1, v10, a2, 1);
                *(uint32_u *)a4 = *(uint32_u *)a4 | (uint32_t)v15;
                v16 = v8 + 1;
                v7 = v7 + 5248;
                v8 = v16;
            } while (v8 < (int32_t)a1->f0xa0_32);
            v6 = local_68;
        }
        *(uint64_u *)local_78 = 0xffffffffffffffff;
        *(uint64_u *)&local_78[8] = 0xffffffffffffffff;
        sub_140a8f450(&g_142505eb0, 0, 0, local_78);
    }
    v17 = a2 != 1;
    if (!v17) {
        v18 = *(ptr_u *)&g_1424f43b0;
        VCALL(v18, 153)(v18, 0, *(uint64_u *)(*(uint64_u *)&g_142506988 + 336)) /* likely */;
        v19 = *(ptr_u *)&g_1424f43b0;
        VCALL(v19, 182)(v19, 0, *(uint64_u *)(*(uint64_u *)&g_142506988 + 288)) /* likely */;
    }
    if (a5 != 0) {
        sub_140a710d0(a1);
    }
    v20 = a1->f0x28_32 & 4;
    *(uint64_u *)&local_78[8] = 0;
    *(uint64_u *)local_78 = v20;
    v21 = *(uint128_u *)local_78;
    if ((uint64_t)(v21 | v_shuffle8x16(v21, v21, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0) {
        v22 = AK__WriteBytesCount__Bytes();
        *(uint32_u *)a4 = *(uint32_u *)a4 | (uint32_t)v22;
        v23 = sub_14057a830(a1, a2);
        *(uint32_u *)a4 = *(uint32_u *)a4 | (uint32_t)v23;
        v24 = sub_140a81470(a1, a2, 1);
        *(uint32_u *)a4 = *(uint32_u *)a4 | (uint32_t)v24;
    }
    if ((uint32_t)sub_140a45a50((void *)a1 + 40) != 0) {
        v25 = sub_140a35dd0(a1, a2);
        *(uint32_u *)a4 = *(uint32_u *)a4 | (uint32_t)v25;
    }
    v26 = v6 == 0;
    if (!v26) {
        v27 = sub_140459200(a1, a2);
        *(uint32_u *)a4 = *(uint32_u *)a4 | (uint32_t)v27;
    }
    if (*(uint32_u *)a4 != 0 && a3 == 0) {
        *(uint32_u *)&local_88[8] = a1->f0x110_32;
        *(uint32_u *)&local_88[12] = a1->f0x114_32;
        *(uint64_u *)local_88 = 0;
        sub_140a9ce90(&g_142505eb0, local_88, 1) /* likely */;
        *(uint32_u *)a4 = 0;
    }
    if (!v26) {
        v28 = (uint32_t)sub_140ab1500(a1, a2) == 0;
        if (!v28 && a3 == 0) {
            *(uint32_u *)&local_88[8] = a1->f0x110_32;
            *(uint32_u *)&local_88[12] = a1->f0x114_32;
            *(uint64_u *)local_88 = 0;
            sub_140a8f450(&g_142505eb0, 1, 0, local_88);
        }
        v29 = a1->f0x30_32 & 8;
        *(uint64_u *)local_78 = 0;
        *(uint64_u *)&local_78[8] = v29;
        v30 = *(uint128_u *)local_78;
        v31 = v30 | v_shuffle8x16(v30, v30, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        if (v31 == 0) {
            if (*(uint32_u *)a4 != (uint32_t)v31 || (!v28 && a3 != 0)) {
                v32 = 1;
            } else {
                v32 = 0;
            }
            if ((uint32_t)sub_140a819a0(a1, a2, v32) != 0 && a3 == 0) {
                *(uint32_u *)&local_88[8] = a1->f0x110_32;
                *(uint32_u *)&local_88[12] = a1->f0x114_32;
                *(uint64_u *)local_88 = 0;
                sub_140a8f450(&g_142505eb0, 1, 0, local_88);
            }
        }
    }
    if (v17) {
        sub_140a81470(a1, a2, 0); return;
    }
    sub_140a62e70(a1);
    v33 = *(uint32_u *)&g_1422c3e38;
    if (a1->f0x148_32 != 0) {
        sub_140a81470(a1, a2, 0); return;
    }
    v34 = v33 == 0;
    if (!v34) {
        v35 = a1->f0x28_64 & 0x400000000000;
        *(uint64_u *)&local_78[8] = 0;
        *(uint64_u *)local_78 = v35;
        v36 = *(uint128_u *)local_78;
        if ((uint64_t)(v36 | v_shuffle8x16(v36, v36, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0) {
            v37 = 1;
            goto L_b37;
        }
    }
    if (v34) {
        sub_140a81470(a1, a2, 0); return;
    }
    v37 = 0;
L_b37:
    sub_140a8c7b0(&g_142505eb0);
    if (v37 != 0) {
        sub_140ab2ef0(a1, a2);
    }
    sub_140a81470(a1, a2, 0); return;
}
