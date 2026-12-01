/* sub_1418abd60 @ 0x1418abd60
 * 792 bytes, 23 blocks, 192 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a0014d, unwind sub_141a00159, unwind sub_141a00165, unwind sub_141a00171
 * calls:
 *   0x1418abd9a (indirect)
 *   0x1418abdcc TlsGetValue (import)
 *   0x1418abdda sub_14180d7e0
 *   0x1418abde7 sub_1417dbf90
 *   0x1418abdfd sub_1417c06e0
 *   0x1418abe06 sub_14190c000
 *   0x1418abe12 TlsGetValue (import)
 *   0x1418abe20 sub_14180d7e0
 *   0x1418abe2d sub_1417d9950
 *   0x1418abe43 sub_1417c07d0
 *   0x1418abe4f (indirect)
 *   0x1418abe7f TlsGetValue (import)
 *   0x1418abe8d sub_14180d7e0
 *   0x1418abe9a sub_1417dbf90
 *   0x1418abeb0 sub_1417c06e0
 *   0x1418abebc sub_14190b0f0
 *   0x1418abec8 TlsGetValue (import)
 *   0x1418abed6 sub_14180d7e0
 *   0x1418abee3 sub_1417d9950
 *   0x1418abef9 sub_1417c07d0
 *   0x1418abf21 TlsGetValue (import)
 *   0x1418abf2f sub_14180d7e0
 *   0x1418abf3c sub_1417dbf90
 *   0x1418abf52 sub_1417c06e0
 *   0x1418abf5b sub_14190bbd0
 *   0x1418abf67 TlsGetValue (import)
 *   0x1418abf75 sub_14180d7e0
 *   0x1418abf82 sub_1417d9950
 *   0x1418abf98 sub_1417c07d0
 *   0x1418abfc0 TlsGetValue (import)
 *   0x1418abfce sub_14180d7e0
 *   0x1418abfdb sub_1417dbf90
 *   0x1418abff1 sub_1417c06e0
 *   0x1418abffd (indirect)
 *   0x1418ac016 sub_14190bc10
 *   0x1418ac027 TlsGetValue (import)
 *   0x1418ac035 sub_14180d7e0
 *   0x1418ac042 sub_1417d9950
 *   0x1418ac058 sub_1417c07d0
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255ab90 g_14255ab90 read 8
 * interface:
 *   signature: void sub_1418abd60(i64 a0@rcx, v128 a1@xmm1, i32 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418abd60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1418abd60_33 * */
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418abd60_0) == 48, "");

struct s_1418abd60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418abd60_32) == 8, "");

struct s_1418abd60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1304];
    uint64_t f0x518_64; /* struct s_1418abd60_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418abd60_33) == 1312, "");

struct s_1418abd60_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1418abd60_35 * */
    uint8_t _pad_0x8[120];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418abd60_34) == 132, "");

struct s_1417dbf90_0; /* likely: accessed elsewhere (types.h) */

struct s_1418abd60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[46];
    uint16_t f0x2e_16;
    uint16_t f0x30_16;
    uint8_t _pad_0x32[6];
    uint16_t f0x38_16;
    uint16_t f0x3a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418abd60_35) == 60, "");

struct s_1417d9950_0; /* likely: accessed elsewhere (types.h) */

// 0x1418abd60 sub_1418abd60 (792 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_1418abd60(struct s_1418abd60_0 *a1, uint128_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v15;
    struct s_1418abd60_32 *v2;
    struct s_1418abd60_34 *v3, *v6, *v9, *v12;
    struct s_1417dbf90_0 *v4;
    struct s_1417d9950_0 *v5;
    struct s_1417dbf90_0 *v7;
    struct s_1417d9950_0 *v8;
    struct s_1417dbf90_0 *v10;
    struct s_1417d9950_0 *v11;
    struct s_1417dbf90_0 *v13;
    uint32_t v14;
    struct s_1417d9950_0 *v16;
    uint32_t local_30;
    uint64_t local_28;
    uint32_t local_20;

    v1 = (uint32_t)a3;
    v2 = *(ptr_u *)(a1->f0x28_64 + (v1 << 3));
    if (((uint8_t)VCALL(v2, 99)(v2, v1, a3, a4, 0xfffffffffffffffe) /* likely */ & 2) != 0) {
        return;
    }
    v3 = *(ptr_u *)(a1->f0x8_64 + 1304);
    local_30 = 23;
    local_28 = (uint64_t)v3;
    local_20 = 0;
    v4 = (struct s_1417dbf90_0 *)TlsGetValue(v3->f0x80_32) /* likely */;
    if (v4 == NULL) {
        v4 = (struct s_1417dbf90_0 *)sub_14180d7e0(v3, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417dbf90(v4, 23);
    sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v3->f0x0_64 + 46), 0);
    sub_14190c000(v2);
    v5 = (struct s_1417d9950_0 *)TlsGetValue(v3->f0x80_32) /* likely */;
    if (v5 == NULL) {
        v5 = (struct s_1417d9950_0 *)sub_14180d7e0(v3, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417d9950(v5, 23);
    sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v3->f0x0_64 + 46), 0);
    if ((uint8_t)VCALL(v2, 90)(v2) /* likely */ != 0) {
        return;
    }
    v6 = *(ptr_u *)(a1->f0x8_64 + 1304);
    local_30 = 24;
    local_28 = (uint64_t)v6;
    local_20 = 0;
    v7 = (struct s_1417dbf90_0 *)TlsGetValue(v6->f0x80_32) /* likely */;
    if (v7 == NULL) {
        v7 = (struct s_1417dbf90_0 *)sub_14180d7e0(v6, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417dbf90(v7, 24);
    sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v6->f0x0_64 + 48), 0);
    sub_14190b0f0(v2, a2);
    v8 = (struct s_1417d9950_0 *)TlsGetValue(v6->f0x80_32) /* likely */;
    if (v8 == NULL) {
        v8 = (struct s_1417d9950_0 *)sub_14180d7e0(v6, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417d9950(v8, 24);
    sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v6->f0x0_64 + 48), 0);
    v9 = *(ptr_u *)(a1->f0x8_64 + 1304);
    local_30 = 28;
    local_28 = (uint64_t)v9;
    local_20 = 0;
    v10 = (struct s_1417dbf90_0 *)TlsGetValue(v9->f0x80_32) /* likely */;
    if (v10 == NULL) {
        v10 = (struct s_1417dbf90_0 *)sub_14180d7e0(v9, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417dbf90(v10, 28);
    sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v9->f0x0_64 + 56), 0);
    sub_14190bbd0(v2);
    v11 = (struct s_1417d9950_0 *)TlsGetValue(v9->f0x80_32) /* likely */;
    if (v11 == NULL) {
        v11 = (struct s_1417d9950_0 *)sub_14180d7e0(v9, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417d9950(v11, 28);
    sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v9->f0x0_64 + 56), 0);
    v12 = *(ptr_u *)(a1->f0x8_64 + 1304);
    local_30 = 29;
    local_28 = (uint64_t)v12;
    local_20 = 0;
    v13 = (struct s_1417dbf90_0 *)TlsGetValue(v12->f0x80_32) /* likely */;
    if (v13 == NULL) {
        v13 = (struct s_1417dbf90_0 *)sub_14180d7e0(v12, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417dbf90(v13, 29);
    sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v12->f0x0_64 + 58), 0);
    v14 = (uint32_t)VCALL(v2, 42)(v2) /* likely */;
    if (v14 != 0) {
        v15 = v14;
        do {
            sub_14190bc10(v2, a2);
            v15 = v15 - 1;
        } while (v15 != 0);
    }
    v16 = (struct s_1417d9950_0 *)TlsGetValue(v12->f0x80_32) /* likely */;
    if (v16 == NULL) {
        v16 = (struct s_1417d9950_0 *)sub_14180d7e0(v12, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417d9950(v16, 29);
    sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v12->f0x0_64 + 58), 0);
    return;
}
