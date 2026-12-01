/* sub_140a83ec0 @ 0x140a83ec0
 * 484 bytes, 24 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a83eee void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a83f1c (indirect)
 *   0x140a83f39 sub_1409c0fc0
 *   0x140a83f5c sub_140598e20
 *   0x140a83f7c sub_1409c0660
 *   0x140a83fa9 sub_1409c0720
 *   0x140a83fcf sub_14048e520
 *   0x140a83fe6 sub_140a83de0
 *   0x140a84084 (indirect)
 *   0x140a84092 __security_check_cookie
 * structure: 13 ifs, 0 switches, 0 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140a83ec0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a83ec0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1300];
    uint32_t f0x514_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a83ec0_1) == 1304, "");

struct s_140a83ec0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64; /* struct s_140a83ec0_32 * */
    uint64_t f0x38_64; /* struct s_1409c0720_1 * */
    uint64_t f0x40_64; /* struct s_140598e20_0 * */
    uint64_t f0x48_64; /* struct s_140574680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a83ec0_0) == 80, "");

struct s_140a83ec0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    uint32_t f0xe4_32;
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a83ec0_3) == 236, "");

struct s_140a83ec0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a83ec0_2) == 88, "");

struct s_140a83ec0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a83ec0_32) == 288, "");

struct s_140598e20_0; /* likely: accessed elsewhere (types.h) */

struct s_140574680_0; /* likely: accessed elsewhere (types.h) */

struct s_1409c0720_1; /* likely: accessed elsewhere (types.h) */

// 0x140a83ec0 sub_140a83ec0 (484 bytes)
// likely: that there is no result (heuristic)
void sub_140a83ec0(struct s_140a83ec0_0 *a1, struct s_140a83ec0_1 *a2, struct s_140a83ec0_2 *a3, struct s_140a83ec0_3 *a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    struct s_140a83ec0_32 *v1;
    uint32_t v2, v7, v12, v13, v14;
    void *v3, *v16;
    struct s_140598e20_0 *v4;
    struct s_140574680_0 *v5;
    struct s_1409c0720_1 *v6, *v8;
    uint64_t v9;
    uint8_t v10, v11;
    float v15;
    uint32_t local_68;
    uint8_t local_64[4];
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = (struct s_140a83ec0_32 *)a1->f0x30_64;
    v2 = a5;
    v3 = (void *)v1->f0x118_64;
    if (v3 != NULL) {
        VCALL(v3, 4)(v3, v1, a4, v2, a2) /* likely */;
    }
    sub_1409c0fc0((void *)v1 + 320, v1, a3, a4, v2, a2);
    v4 = (struct s_140598e20_0 *)a1->f0x40_64;
    if (v4 != NULL) {
        if (a1->f0x48_64 != 0) {
            sub_140598e20(v4, a3, a4, v2, a2);
            v5 = (struct s_140574680_0 *)a1->f0x48_64;
            sub_1409c0660((void *)v5 + 280, v5, a3, a4, v2, a2);
        }
    }
    v6 = (struct s_1409c0720_1 *)a1->f0x38_64;
    v7 = a6;
    sub_1409c0720((void *)v6 + 280, v6, a3, a4, v2, a2, v7);
    if (a3 == NULL || (int32_t)a3->f0x54_32 > -1) {
        v8 = (struct s_1409c0720_1 *)a1->f0x38_64;
        v9 = a7;
    } else {
        v8 = (struct s_1409c0720_1 *)a1->f0x38_64;
        local_68 = 0;
        v9 = *(uint32_u *)sub_14048e520(local_64, &local_68);
    }
    sub_140a83de0(v8, v9);
    v10 = a1->f0x20_32;
    v11 = a4->f0xe8_32;
    if ((v11 & 0x10) != 0) {
        local_60 = 1;
    } else {
        local_60 = 2;
        if ((v10 & 2) != 0) {
            local_60 = 1;
        }
    }
    if ((v10 & 5) == 1) {
        local_5c = 0;
    } else if ((v11 & 4) != 0) {
        local_5c = 0;
    } else {
        if (a2->f0x514_32 == 0) {
            if (v7 == 0) goto L_140a84027;
        } else if (v7 != 0) goto L_140a84027;
        if ((v11 & 2) == 0) {
            v12 = 2;
            local_5c = v12;
            goto L_140a8404f;
        }
        local_5c = 1;
        goto L_140a8404f;
    L_140a84027:
        if ((v11 & 2) != 0) {
            v13 = 2;
            local_5c = v13;
        } else {
            v14 = 1;
            local_5c = v14;
        }
    }
L_140a8404f:
    v15 = a4->f0xe0_f32 + a1->f0x24_f32;
    v16 = *(ptr_u *)&g_1424f43b0;
    local_50 = 0;
    local_58 = as_u32(v15);
    local_54 = a4->f0xe4_32;
    VCALL(v16, 92)(v16, &local_60) /* likely */;
    return;
}
