/* sub_14044b150 @ 0x14044b150
 * 366 bytes, 9 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14044b181 (indirect)
 *   0x14044b1a8 (indirect)
 *   0x14044b1bf (indirect)
 *   0x14044b1f4 sub_1409c0450
 *   0x14044b210 sub_140460d80
 *   0x14044b220 sub_140460cf0
 *   0x14044b234 sub_140580c10
 *   0x14044b257 (indirect)
 *   0x14044b28f sub_1409c0100
 * tail calls:
 *   sub_140a20360
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141b90da8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14044b150(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b90da8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x30_64, f0x38_64, f0x40_64, f0x48_32, f0x50_64, f0x58_64 */

struct s_14044b150_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14044b150_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044b150_1) == 24, "");

struct s_14044b150_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044b150_32) == 288, "");

struct s_14044b150_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044b150_33) == 60, "");

struct s_140575060_0; /* likely: accessed elsewhere (types.h) */

struct s_140574680_0; /* likely: accessed elsewhere (types.h) */

struct s_140580c10_0; /* likely: accessed elsewhere (types.h) */

struct s_1409c0100_1; /* likely: accessed elsewhere (types.h) */

// 0x14044b150 sub_14044b150 (366 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_14044b150(struct class_141b90da8 *this, struct s_14044b150_1 *a2, uint64_t a3)
{
    void *v1, *v3, *v4, *v11;
    struct s_14044b150_32 *v2;
    struct s_14044b150_33 *v5, *v10;
    uint32_t v6, v7, v13, v14;
    uint64_t v8, v15;
    struct s_140575060_0 *v9;
    struct s_1409c0100_1 *v12;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint64_t local_40;
    uint64_t local_38;

    v1 = *(ptr_u *)&g_1424f43b0;
    VCALL(v1, 96)(v1, a3) /* likely */;
    v2 = (struct s_14044b150_32 *)this->f0x30_64;
    v3 = (void *)this->f0x10_64;
    v4 = (void *)v2->f0x118_64;
    if (v4 != NULL) {
        VCALL(v4, 3)(v4, v2, this->f0x8_64, a2) /* likely */;
    }
    v5 = (struct s_14044b150_33 *)a2->f0x10_64;
    v6 = v5->f0x38_32;
    v7 = v5->f0x30_32;
    v8 = VCALL(v3, 0)(v3) /* likely */;
    local_48 = v7;
    local_50 = v8;
    local_44 = v6;
    local_58 = (uint64_t)v3;
    local_40 = (uint64_t)a2;
    local_38 = 1;
    sub_1409c0450((void *)v2 + 320, v2, &local_58);
    v9 = (struct s_140575060_0 *)this->f0x38_64;
    if (v9 != NULL) {
        if (this->f0x40_64 != 0) {
            sub_140460d80(v9, this->f0x10_64, a2);
            sub_140460cf0(this->f0x40_64, this->f0x10_64, a2);
        }
    }
    if (this->f0x48_32 == 0) {
        v10 = (struct s_14044b150_33 *)a2->f0x10_64;
        v11 = (void *)this->f0x10_64;
        v12 = (struct s_1409c0100_1 *)this->f0x50_64;
        v13 = v10->f0x38_32;
        v14 = v10->f0x30_32;
        v15 = VCALL(v11, 0)(v11) /* likely */;
        local_48 = v14;
        local_50 = v15;
        local_44 = v13;
        local_58 = (uint64_t)v11;
        local_40 = (uint64_t)a2;
        local_38 = 1;
        sub_1409c0100((void *)v12 + 280, v12, &local_58, 0);
    } else {
        sub_140580c10(this->f0x58_64, 0, 0);
    }
    sub_140a20360(this); return;
}
