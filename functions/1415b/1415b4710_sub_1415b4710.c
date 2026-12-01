/* sub_1415b4710 @ 0x1415b4710
 * 328 bytes, 13 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415b476c sub_141622a80
 *   0x1415b478f sub_1416456c0
 *   0x1415b47c0 sub_141650600
 *   0x1415b47c7 sub_141650390
 *   0x1415b47f8 (indirect)
 *   0x1415b480b sub_1413903d0
 *   0x1415b483e __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * strings:
 *   0x14202fe20 "flash.display.DisplayObject"
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_1415b4710(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14163fa10_2; /* likely: accessed elsewhere (types.h) */

struct s_1413903d0_2; /* likely: accessed elsewhere (types.h) */

struct s_1415b4710_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415b4710_33 * */
    uint8_t _pad_0x30[32];
    uint64_t f0x50_64; /* struct s_1415b4710_32 * */
    uint8_t _pad_0x58[24];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b4710_0) == 128, "");

struct s_1415b4710_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b4710_32) == 104, "");

struct s_1415b4710_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415b4710_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b4710_33) == 136, "");

struct s_1415b4710_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64; /* struct s_14163fa10_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b4710_34) == 432, "");

// 0x1415b4710 sub_1415b4710 (328 bytes)
// likely: the result (heuristic)
uint64_t sub_1415b4710(struct s_1415b4710_0 *a1, struct s_1413903d0_2 *a2)
{
    uint64_t v1;
    struct s_1415b4710_32 *v2;
    uint8_t v3, v4;
    struct s_14163fa10_2 *v5;
    uint32_t v6, v7;
    void *v8;
    uint128_t v9;
    uint8_t local_78[32];
    uint32_t local_58;
    uint32_t local_54;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_78;
    local_58 = 0;
    v2 = (struct s_1415b4710_32 *)a1->f0x50_64;
    if (v2 == NULL) {
        v3 = 0;
        v4 = 0;
    } else {
        v5 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 424);
        *(uint32_u *)local_48 = 0;
        *(uint64_u *)&local_48[8] = 0;
        sub_141622a80(local_48, v2);
        v1 = sub_1416456c0(*(uint64_u *)(a1->f0x28_64 + 128), local_48, "flash.display.DisplayObject", v5);
        if ((uint8_t)v1 == 0) {
            v3 = 1;
            v4 = 0;
        } else {
            v3 = 1;
            v4 = 1;
        }
    }
    if ((v3 & 1) != 0) {
        v6 = *(uint32_u *)local_48;
        v7 = v6 & 0x1f;
        if ((uint8_t)v7 < 10) {
            v1 = v7;
        } else if (((uint8_t)(v6 >> 9) & 1) == 0) {
            v1 = sub_141650390(local_48);
        } else {
            v1 = sub_141650600(local_48);
        }
    }
    if (v4 == 0) {
        a1->f0x78_64 = 0;
        a1->f0x70_64 = 0;
    } else {
        v8 = *(ptr_u *)(a1->f0x50_64 + 96);
        *(uint64_u *)local_48 = 0x3f800000;
        *(uint64_u *)&local_48[8] = 0;
        local_38 = 0x3f80000000000000;
        VCALL(v8, 61)(v8, local_48) /* likely */;
        sub_1413903d0(local_48, &local_58, a2, /*out rax*/ &v1);
        v9 = v_fconvert32to64x2((uint64_t)local_54);
        a1->f0x70_64 = v_fconvert32to64x2((uint64_t)local_58);
        a1->f0x78_64 = v9;
    }
    return v1;
}
