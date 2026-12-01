/* sub_141609090 @ 0x141609090
 * 857 bytes, 29 blocks, 203 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416090ed sub_1413c4ca0
 *   0x141609104 sub_141616f10
 *   0x141609114 sub_1413c5580
 *   0x141609132 sub_1413c4ca0
 *   0x141609149 sub_141616f10
 *   0x141609159 sub_1413c5580
 *   0x141609177 sub_1413c4ca0
 *   0x14160918d sub_141616f10
 *   0x14160919d sub_1413c5580
 *   0x1416091bb sub_1413c4ca0
 *   0x1416091d1 sub_141616f10
 *   0x1416091e1 sub_1413c5580
 *   0x1416091ff sub_1413c4ca0
 *   0x141609215 sub_141616f10
 *   0x141609225 sub_1413c5580
 *   0x141609243 sub_1413c4ca0
 *   0x141609259 sub_141616f10
 *   0x141609269 sub_1413c5580
 *   0x141609287 sub_1413c4ca0
 *   0x14160929d sub_141616f10
 *   0x1416092ad sub_1413c5580
 *   0x1416092cb sub_1413c4ca0
 *   0x1416092e1 sub_141616f10
 *   0x1416092f1 sub_1413c5580
 *   0x14160930f sub_1413c4ca0
 *   0x141609325 sub_141616f10
 *   0x141609335 sub_1413c5580
 *   0x14160934f sub_1415b5800
 *   0x141609361 sub_141625d40
 *   0x14160938e sub_141650600
 *   0x141609395 sub_141650390
 *   0x1416093b9 sub_141650600
 *   0x1416093c0 sub_141650390
 *   0x1416093cc __security_check_cookie
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420185d0 "type"
 *   0x142036268 "bubbles"
 *   0x142036270 "cancelable"
 *   0x142036280 "eventPhase"
 *   0x142036af0 "code"
 *   0x14204df08 "GamePadAnalogEvent"
 *   0x14204df1c "xvalue"
 *   0x14204df24 "yvalue"
 *   0x14204df30 "controllerIdx"
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_141609090(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141609090_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141609090_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141609090_0) == 48, "");

struct s_141609090_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141609090_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141609090_32) == 136, "");

struct s_141609090_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141609090_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141609090_33) == 24, "");

struct s_141609090_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141609090_34) == 512, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_141609090_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141609090_35) == 28, "");

struct s_141609090_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141609090_36) == 28, "");

struct s_141609090_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141609090_37) == 28, "");

struct s_141609090_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141609090_38) == 28, "");

struct s_141609090_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141609090_39) == 28, "");

struct s_141609090_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141609090_40) == 28, "");

struct s_141609090_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141609090_41) == 28, "");

struct s_141609090_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141609090_42) == 28, "");

struct s_141609090_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141609090_43) == 28, "");

struct s_141609090_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141609090_44) == 28, "");

struct s_141609090_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141609090_45) == 28, "");

struct s_141609090_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141609090_46) == 28, "");

struct s_141609090_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141609090_47) == 28, "");

struct s_141609090_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141609090_48) == 28, "");

struct s_141609090_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141609090_49) == 28, "");

struct s_141609090_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141609090_50) == 28, "");

struct s_141609090_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141609090_51) == 28, "");

struct s_141609090_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141609090_52) == 28, "");

// 0x141609090 sub_141609090 (857 bytes)
// likely: that there is no result (heuristic)
void sub_141609090(struct s_141609090_0 *a1, void *a2)
{
    uint64_t v1, v29, v30;
    struct s_141609090_35 *v2;
    struct s_141609090_36 *v3;
    uint32_t v4, v7, v10, v13, v16, v19, v22, v25, v28, v31, v32;
    struct s_141609090_37 *v5;
    struct s_141609090_38 *v6;
    struct s_141609090_39 *v8;
    struct s_141609090_40 *v9;
    struct s_141609090_41 *v11;
    struct s_141609090_42 *v12;
    struct s_141609090_43 *v14;
    struct s_141609090_44 *v15;
    struct s_141609090_45 *v17;
    struct s_141609090_46 *v18;
    struct s_141609090_47 *v20;
    struct s_141609090_48 *v21;
    struct s_141609090_49 *v23;
    struct s_141609090_50 *v24;
    struct s_141609090_51 *v26;
    struct s_141609090_52 *v27;
    uint8_t local_198[32];
    uint64_t local_178;
    uint8_t local_170[8];
    uint32_t local_168;
    uint64_t local_160;
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_48[32];
    uint64_t local_28;

    local_28 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_198;
    local_168 = 0;
    local_160 = 0;
    v1 = *(uint64_u *)(a1->f0x28_64 + 128) + 16;
    v2 = (struct s_141609090_35 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "GamePadAnalogEvent", 18, 0);
    local_178 = (uint64_t)v2;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    sub_141616f10(local_148, &local_178);
    v3 = (struct s_141609090_36 *)local_178;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_1413c5580(v3);
    }
    v5 = (struct s_141609090_37 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "type", 4, 0);
    local_178 = (uint64_t)v5;
    v5->f0x18_32 = v5->f0x18_32 + 1;
    sub_141616f10(local_128, &local_178);
    v6 = (struct s_141609090_38 *)local_178;
    v7 = v6->f0x18_32;
    v6->f0x18_32 = v7 - 1;
    if (v7 == 1) {
        sub_1413c5580(v6);
    }
    v8 = (struct s_141609090_39 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "bubbles", 7, 0);
    local_178 = (uint64_t)v8;
    v8->f0x18_32 = v8->f0x18_32 + 1;
    sub_141616f10(local_108, &local_178);
    v9 = (struct s_141609090_40 *)local_178;
    v10 = v9->f0x18_32;
    v9->f0x18_32 = v10 - 1;
    if (v10 == 1) {
        sub_1413c5580(v9);
    }
    v11 = (struct s_141609090_41 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "cancelable", 10, 0);
    local_178 = (uint64_t)v11;
    v11->f0x18_32 = v11->f0x18_32 + 1;
    sub_141616f10(local_e8, &local_178);
    v12 = (struct s_141609090_42 *)local_178;
    v13 = v12->f0x18_32;
    v12->f0x18_32 = v13 - 1;
    if (v13 == 1) {
        sub_1413c5580(v12);
    }
    v14 = (struct s_141609090_43 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "eventPhase", 10, 0);
    local_178 = (uint64_t)v14;
    v14->f0x18_32 = v14->f0x18_32 + 1;
    sub_141616f10(local_c8, &local_178);
    v15 = (struct s_141609090_44 *)local_178;
    v16 = v15->f0x18_32;
    v15->f0x18_32 = v16 - 1;
    if (v16 == 1) {
        sub_1413c5580(v15);
    }
    v17 = (struct s_141609090_45 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "code", 4, 0);
    local_178 = (uint64_t)v17;
    v17->f0x18_32 = v17->f0x18_32 + 1;
    sub_141616f10(local_a8, &local_178);
    v18 = (struct s_141609090_46 *)local_178;
    v19 = v18->f0x18_32;
    v18->f0x18_32 = v19 - 1;
    if (v19 == 1) {
        sub_1413c5580(v18);
    }
    v20 = (struct s_141609090_47 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "controllerIdx", 13, 0);
    local_178 = (uint64_t)v20;
    v20->f0x18_32 = v20->f0x18_32 + 1;
    sub_141616f10(local_88, &local_178);
    v21 = (struct s_141609090_48 *)local_178;
    v22 = v21->f0x18_32;
    v21->f0x18_32 = v22 - 1;
    if (v22 == 1) {
        sub_1413c5580(v21);
    }
    v23 = (struct s_141609090_49 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "xvalue", 6, 0);
    local_178 = (uint64_t)v23;
    v23->f0x18_32 = v23->f0x18_32 + 1;
    sub_141616f10(local_68, &local_178);
    v24 = (struct s_141609090_50 *)local_178;
    v25 = v24->f0x18_32;
    v24->f0x18_32 = v25 - 1;
    if (v25 == 1) {
        sub_1413c5580(v24);
    }
    v26 = (struct s_141609090_51 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "yvalue", 6, 0);
    local_178 = (uint64_t)v26;
    v26->f0x18_32 = v26->f0x18_32 + 1;
    sub_141616f10(local_48, &local_178);
    v27 = (struct s_141609090_52 *)local_178;
    v28 = v27->f0x18_32;
    v27->f0x18_32 = v28 - 1;
    if (v28 == 1) {
        sub_1413c5580(v27);
    }
    sub_1415b5800(a1, &local_168, 9, local_148);
    sub_141625d40(&local_168, local_170, a2);
    v29 = (uint64_t)&local_28;
    v30 = 9;
    do {
        v29 = v29 - 32;
        v31 = *(uint32_u *)v29;
        if ((uint8_t)(v31 & 0x1f) < 10) goto continue_b23;
        if (((uint8_t)(v31 >> 9) & 1) == 0) {
            sub_141650390(v29);
        } else {
            sub_141650600(v29);
        }
    continue_b23:
        v30 = v30 - 1;
    } while (v30 != 0);
    v32 = local_168;
    if ((uint8_t)(v32 & 0x1f) >= 10) {
        if (((uint8_t)(v32 >> 9) & 1) == 0) {
            sub_141650390(&local_168);
        } else {
            sub_141650600(&local_168);
        }
    }
    __security_check_cookie(local_28 ^ (uint64_t)local_198) /* likely */;
    return;
}
