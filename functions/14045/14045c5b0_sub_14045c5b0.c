/* sub_14045c5b0 @ 0x14045c5b0
 * 410 bytes, 21 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14045c5de void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14045c60c (indirect)
 *   0x14045c629 sub_1409c0fc0
 *   0x14045c64c sub_140598e20
 *   0x14045c66c sub_1409c0660
 *   0x14045c69d sub_1409c0720
 *   0x14045c720 (indirect)
 *   0x14045c72e __security_check_cookie
 * structure: 12 ifs, 0 switches, 0 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141b90da8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14045c5b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14045c5b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1300];
    uint32_t f0x514_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14045c5b0_1) == 1304, "");

struct class_141b90da8; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x30_64, f0x38_64, f0x40_64, f0x48_32, f0x50_64 */

struct s_14045c5b0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14045c5b0_3) == 236, "");

struct s_1404a1fc0_2; /* likely: accessed elsewhere (types.h) */

struct s_14045c5b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14045c5b0_32) == 288, "");

struct s_140598e20_0; /* likely: accessed elsewhere (types.h) */

struct s_140574680_0; /* likely: accessed elsewhere (types.h) */

struct s_1409c0720_1; /* likely: accessed elsewhere (types.h) */

// 0x14045c5b0 sub_14045c5b0 (410 bytes)
// likely: that there is no result (heuristic)
void sub_14045c5b0(struct class_141b90da8 *this, struct s_14045c5b0_1 *a2, struct s_1404a1fc0_2 *a3, struct s_14045c5b0_3 *a4, uint32_t a5, uint32_t a6)
{
    struct s_14045c5b0_32 *v1;
    uint32_t v2, v6, v10, v11, v12, v13, v15;
    void *v3, *v14;
    struct s_140598e20_0 *v4;
    struct s_140574680_0 *v5;
    struct s_1409c0720_1 *v7;
    uint8_t v8, v9;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = (struct s_14045c5b0_32 *)this->f0x30_64;
    v2 = a5;
    v3 = (void *)v1->f0x118_64;
    if (v3 != NULL) {
        VCALL(v3, 4)(v3, v1, a4, v2, a2) /* likely */;
    }
    sub_1409c0fc0((void *)v1 + 320, v1, a3, a4, v2, a2);
    v4 = (struct s_140598e20_0 *)this->f0x38_64;
    if (v4 != NULL) {
        if (this->f0x40_64 != 0) {
            sub_140598e20(v4, a3, a4, v2, a2);
            v5 = (struct s_140574680_0 *)this->f0x40_64;
            sub_1409c0660((void *)v5 + 280, v5, a3, a4, v2, a2);
        }
    }
    v6 = a6;
    if (this->f0x48_32 == 0) {
        v7 = (struct s_1409c0720_1 *)this->f0x50_64;
        sub_1409c0720((void *)v7 + 280, v7, a3, a4, v2, a2, v6);
    }
    v8 = this->f0x20_32;
    v9 = a4->f0xe8_32;
    if ((v9 & 0x10) != 0) {
        local_58 = 1;
    } else {
        local_58 = 2;
        if ((v8 & 2) != 0) {
            local_58 = 1;
        }
    }
    if ((v8 & 1) == 0) {
        if (a2->f0x514_32 == 0) {
            if (v6 == 0) goto L_14045c6e0;
        } else if (v6 != 0) goto L_14045c6e0;
        if ((v9 & 2) == 0) {
            v10 = 2;
            local_54 = v10;
            goto L_14045c6ed;
        }
        v11 = 1;
        local_54 = v11;
        goto L_14045c6ed;
    L_14045c6e0:
        if ((v9 & 2) != 0) {
            v12 = 2;
            local_54 = v12;
        } else {
            v13 = 1;
            local_54 = v13;
        }
    } else {
        local_54 = 0;
    }
L_14045c6ed:
    v14 = *(ptr_u *)&g_1424f43b0;
    v15 = a4->f0xe4_32;
    local_50 = a4->f0xe0_32;
    local_4c = v15;
    local_48 = 1;
    VCALL(v14, 92)(v14, &local_58) /* likely */;
    return;
}
