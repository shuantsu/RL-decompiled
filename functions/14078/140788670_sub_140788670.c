/* sub_140788670 @ 0x140788670
 * 758 bytes, 29 blocks, 173 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14078868a __chkstk
 *   0x1407886e9 atexit
 *   0x14078871c sub_140324c10
 *   0x14078873a sub_1407889e0
 *   0x14078874b sub_14080a340
 *   0x1407887ed sub_140791400
 *   0x1407887f7 sub_14077dc20
 *   0x140788841 sub_1403ae8f0
 *   0x14078886a sub_1402d7bd0
 *   0x140788892 sub_140324c10
 *   0x1407888b9 sub_14077dc20
 *   0x1407888dd sub_140324820
 *   0x14078890a sub_1407d40c0
 *   0x140788936 __security_check_cookie
 * structure: 14 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424fdfc0 g_1424fdfc0 read|write|addr 8
 *   0x1424fdfc8 g_1424fdfc8 read|write 4,8
 *   0x1424fdfcc g_1424fdfcc read|write 4
 *   0x1424fdfd0 g_1424fdfd0 read|write 4
 * interface:
 *   signature: i32@rax sub_140788670(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read rdx, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405ad250_1 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140788670_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140788670_0) == 12, "");

struct s_140788670_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140788670_32) == 12, "");

struct s_140788670_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1412];
    union { uint32_t f0x584_32; float f0x584_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140788670_33) == 1416, "");

struct s_140788670_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140788670_34) == 136, "");

struct s_1403ae8f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140788670_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* struct s_1407d3460_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140788670_35) == 928, "");

struct s_1407d3460_0; /* likely: accessed elsewhere (types.h) */

// 0x140788670 sub_140788670 (758 bytes)
// likely: the result (heuristic)
int32_t sub_140788670(struct s_140788670_0 *a1, uint128_t a2, void *a3, void *a4, uint64_t a5)
{
    struct s_140788670_32 *v1;
    uint32_t v2;
    int32_t v3, v10, v11, v12, v17, v20;
    uint64_t v4, v5, v8, v14, v15, v16, v19;
    struct s_140788670_33 *v6;
    struct s_140788670_34 *v7;
    struct s_1403ae8f0_0 *v9;
    void *v13;
    struct s_140788670_35 *v18;
    uint32_t local_19b8;
    uint32_t local_19b4;
    uint32_t local_19b0;
    uint32_t local_19ac;
    uint32_t local_19a8;
    uint32_t local_19a4;
    uint32_t local_19a0;
    uint32_t local_199c;
    uint64_t local_1998;
    uint128_t local_1988;
    uint128_t local_1978;
    uint128_t local_1968;
    uint64_t local_98;
    uint64_t local_88;
    uint64_t local_78;
    uint32_t local_70;

    __chkstk();
    v1 = (struct s_140788670_32 *)a5;
    v2 = *(uint32_u *)&g_1424fdfd0;
    if (((uint8_t)v2 & 1) == 0) {
        *(uint32_u *)&g_1424fdfd0 = v2 | 1;
        *(uint64_u *)&g_1424fdfc0 = 0;
        *(uint64_u *)&g_1424fdfc8 = 0;
        atexit(sub_141a0fec0);
    }
    v3 = *(uint32_u *)&g_1424fdfcc;
    *(uint32_u *)&g_1424fdfc8 = 0;
    if (v3 <= -1 && v3 != 0) {
        *(uint32_u *)&g_1424fdfcc = 0;
        v4 = *(uint64_u *)&g_1424fdfc0;
        if (v4 != 0) {
            *(uint64_u *)&g_1424fdfc0 = sub_140324c10(v4, 0, 8) /* likely */;
        }
    }
    if (v1 == NULL) {
        v5 = sub_1407889e0(0);
        if (v5 == 0) {
            return 0;
        }
        v6 = (struct s_140788670_33 *)sub_14080a340();
        local_19b8 = a1->f0x0_32;
        local_19b4 = a1->f0x4_32;
        local_19b0 = a1->f0x8_32;
        local_19ac = 0;
        local_19a8 = 0x40a00000;
        local_19a4 = 0x40a00000;
        local_19a0 = as_u32(f32_max_x86(1024.0f, v6->f0x584_f32));
        local_199c = 0;
        local_1998 = v5;
        local_1988 = *(uint128_u *)(v5 + 224);
        local_1978 = *(uint128_u *)(v5 + 240);
        local_1968 = *(uint128_u *)(v5 + 256);
        local_98 = 0;
        local_88 = 0;
        local_78 = v5;
        local_70 = 0;
        sub_140791400(&local_19b8);
        sub_14077dc20(&local_19b8);
        while (local_1998 != 0) {
            v7 = (struct s_140788670_34 *)local_78;
            v8 = v7->f0x80_64;
            v9 = *(ptr_u *)((((-1 - (int64_t)-(int32_t)(v8 != 0)) & (uint64_t)v7) | v8) + ((int64_t)(int32_t)local_70 << 3));
            if ((uint32_t)sub_1403ae8f0(v9) == 0) goto continue_1407888ae;
            v10 = *(uint32_u *)&g_1424fdfc8;
            v11 = v10 + 1;
            *(uint32_u *)&g_1424fdfc8 = v11;
            v12 = *(uint32_u *)&g_1424fdfcc;
            if (v11 <= v12) {
                v13 = *(ptr_u *)&g_1424fdfc0;
            } else {
                v14 = sub_1402d7bd0((uint32_t)v11, (uint32_t)v12, 8);
                *(uint32_u *)&g_1424fdfcc = v14;
                v13 = *(ptr_u *)&g_1424fdfc0;
                if (v13 != NULL || (int32_t)v14 >= 1) {
                    v13 = (void *)sub_140324c10(v13, (uint32_t)(v14 << 3), 8) /* likely */;
                    *(ptr_u *)&g_1424fdfc0 = v13;
                }
            }
            *(ptr_u *)(v13 + ((int64_t)v10 << 3)) = v9;
        continue_1407888ae:
            local_70 = local_70 + 1;
            sub_14077dc20(&local_19b8);
        }
        local_88 = 0;
        v15 = local_98;
        if (v15 == 0) {
            v1 = (struct s_140788670_32 *)&g_1424fdfc0;
        } else {
            sub_140324820(v15) /* likely */;
            v1 = (struct s_140788670_32 *)&g_1424fdfc0;
        }
    }
    if ((int32_t)v1->f0x8_32 >= 1) {
        v16 = 0;
        v17 = 0;
        do {
            v18 = *(ptr_u *)(v16 + v1->f0x0_64);
            v19 = sub_1407d40c0(v18->f0x398_64, a1, a2, 1);
            if (v19 != 0) {
                *(uint64_u *)a4 = v19;
                *(ptr_u *)a3 = v18;
                return 1;
            }
            v20 = v17 + 1;
            v16 = v16 + 8;
            v17 = v20;
        } while (v17 < (int32_t)v1->f0x8_32);
    }
    *(uint64_u *)a4 = 0;
    *(uint64_u *)a3 = 0;
    return 0;
}
