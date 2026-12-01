/* sub_1417e7910 @ 0x1417e7910
 * 885 bytes, 27 blocks, 212 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fdddd, unwind sub_1419fdde9, unwind sub_1419fddf5, unwind sub_1419fde01
 * calls:
 *   0x1417e7952 TlsGetValue (import)
 *   0x1417e7960 sub_14180d7e0
 *   0x1417e796d sub_1417dbf90
 *   0x1417e7983 sub_1417c06e0
 *   0x1417e79a8 TlsGetValue (import)
 *   0x1417e79b6 sub_14180d7e0
 *   0x1417e79c3 sub_1417dbf90
 *   0x1417e79d9 sub_1417c06e0
 *   0x1417e79e6 sub_1418590a0
 *   0x1417e79f2 sub_1418581c0
 *   0x1417e7a09 TlsGetValue (import)
 *   0x1417e7a17 sub_14180d7e0
 *   0x1417e7a24 sub_1417d9950
 *   0x1417e7a3a sub_1417c07d0
 *   0x1417e7a48 sub_1417e8540
 *   0x1417e7a50 sub_1417e7c90
 *   0x1417e7a5c TlsGetValue (import)
 *   0x1417e7a6a sub_14180d7e0
 *   0x1417e7a77 sub_1417d9950
 *   0x1417e7a8d sub_1417c07d0
 *   0x1417e7a96 sub_1417e7d10
 *   0x1417e7aa7 sub_1417e7ff0
 *   0x1417e7aaf sub_1417e8400
 *   0x1417e7ab9 sub_1417e8400
 *   0x1417e7add TlsGetValue (import)
 *   0x1417e7aeb sub_14180d7e0
 *   0x1417e7af8 sub_1417dbf90
 *   0x1417e7b0e sub_1417c06e0
 *   0x1417e7b17 sub_1417e84d0
 *   0x1417e7b23 TlsGetValue (import)
 *   0x1417e7b31 sub_14180d7e0
 *   0x1417e7b3e sub_1417d9950
 *   0x1417e7b54 sub_1417c07d0
 *   0x1417e7b79 TlsGetValue (import)
 *   0x1417e7b87 sub_14180d7e0
 *   0x1417e7b94 sub_1417dbf90
 *   0x1417e7baa sub_1417c06e0
 *   0x1417e7bc3 sub_1417e8c30
 *   0x1417e7bcb sub_1417e76b0
 *   0x1417e7bd3 sub_1417e8f10
 *   0x1417e7bdf sub_1418590c0
 *   0x1417e7beb sub_141858490
 *   0x1417e7bf7 TlsGetValue (import)
 *   0x1417e7c05 sub_14180d7e0
 *   0x1417e7c12 sub_1417d9950
 *   0x1417e7c28 sub_1417c07d0
 *   0x1417e7c34 TlsGetValue (import)
 *   0x1417e7c42 sub_14180d7e0
 *   0x1417e7c4f sub_1417d9950
 *   0x1417e7c65 sub_1417c07d0
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255ab90 g_14255ab90 read 8
 * class: class_14207d4d0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1417e7910(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r12, r13, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0xb8_32, f0xc0_32, f0xd0_32, f0x518_64, f0x560_8 */

struct s_1417e7910_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1417e7910_33 * */
    uint8_t _pad_0x8[120];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e7910_32) == 132, "");

struct s_1417dbf90_0; /* likely: accessed elsewhere (types.h) */

struct s_1417e7910_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t _pad_0x4[82];
    uint16_t f0x56_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e7910_33) == 88, "");

struct s_1417d9950_0; /* likely: accessed elsewhere (types.h) */

// 0x1417e7910 sub_1417e7910 (885 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void sub_1417e7910(struct class_14207d4d0 *this, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_1417e7910_32 *v1, *v3, *v8, *v11;
    struct s_1417dbf90_0 *v2;
    struct s_1417dbf90_0 *v4;
    void *v5, *v6;
    struct s_1417d9950_0 *v7;
    struct s_1417dbf90_0 *v9;
    struct s_1417d9950_0 *v10;
    struct s_1417dbf90_0 *v12;
    struct s_1417d9950_0 *v13;
    struct s_1417d9950_0 *v14;
    struct s_1417d9950_0 *v15;
    uint32_t local_38;
    uint64_t local_30;
    uint32_t local_28;

    v1 = (struct s_1417e7910_32 *)this->f0x518_64;
    v2 = (struct s_1417dbf90_0 *)TlsGetValue(v1->f0x80_32, a2, a3, a4, 0xfffffffffffffffe, 1, v1, 0) /* likely */;
    if (v2 == NULL) {
        v2 = (struct s_1417dbf90_0 *)sub_14180d7e0(v1, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417dbf90(v2, 1);
    sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v1->f0x0_64 + 2), 0);
    v3 = (struct s_1417e7910_32 *)this->f0x518_64;
    local_38 = 43;
    local_30 = (uint64_t)v3;
    local_28 = 0;
    v4 = (struct s_1417dbf90_0 *)TlsGetValue(v3->f0x80_32) /* likely */;
    if (v4 == NULL) {
        v4 = (struct s_1417dbf90_0 *)sub_14180d7e0(v3, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417dbf90(v4, 43);
    sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v3->f0x0_64 + 86), 0);
    v5 = (void *)this + 1320;
    sub_1418590a0(v5);
    v6 = (void *)this + 1200;
    sub_1418581c0(v6);
    if (f32_lessgreater(0.0f, this->f0xb8_f32)) {
        sub_1417e8540(this, __noarg);
        sub_1417e7c90(this);
        v7 = (struct s_1417d9950_0 *)TlsGetValue(v3->f0x80_32) /* likely */;
        if (v7 == NULL) {
            v7 = (struct s_1417d9950_0 *)sub_14180d7e0(v3, __noarg, __noarg, __noarg) /* likely */;
        }
        sub_1417d9950(v7, 43);
        sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v3->f0x0_64 + 86), 0);
        sub_1417e7d10(this);
        if ((this->f0x560_8 & 1) == 0) {
            sub_1417e8400(this);
            v8 = (struct s_1417e7910_32 *)this->f0x518_64;
            local_38 = 43;
            local_30 = (uint64_t)v8;
            local_28 = 0;
            v9 = (struct s_1417dbf90_0 *)TlsGetValue(v8->f0x80_32) /* likely */;
            if (v9 == NULL) {
                v9 = (struct s_1417dbf90_0 *)sub_14180d7e0(v8, __noarg, __noarg, __noarg) /* likely */;
            }
            sub_1417dbf90(v9, 43);
            sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v8->f0x0_64 + 86), 0);
            sub_1417e84d0(this);
            v10 = (struct s_1417d9950_0 *)TlsGetValue(v8->f0x80_32) /* likely */;
            if (v10 == NULL) {
                v10 = (struct s_1417d9950_0 *)sub_14180d7e0(v8, __noarg, __noarg, __noarg) /* likely */;
            }
            sub_1417d9950(v10, 43);
            sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v8->f0x0_64 + 86), 0);
        } else {
            sub_1417e7ff0(this, __noarg, __noarg, __noarg);
            sub_1417e8400(this);
        }
        v11 = (struct s_1417e7910_32 *)this->f0x518_64;
        local_38 = 43;
        local_30 = (uint64_t)v11;
        local_28 = 0;
        v12 = (struct s_1417dbf90_0 *)TlsGetValue(v11->f0x80_32) /* likely */;
        if (v12 == NULL) {
            v12 = (struct s_1417dbf90_0 *)sub_14180d7e0(v11, __noarg, __noarg, __noarg) /* likely */;
        }
        sub_1417dbf90(v12, 43);
        sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v11->f0x0_64 + 86), 0);
        if (this->f0xd0_32 + 1 == this->f0xc0_32) {
            sub_1417e8c30(this);
        }
        sub_1417e76b0(this);
        sub_1417e8f10(this);
        sub_1418590c0(v5);
        sub_141858490(v6);
        v13 = (struct s_1417d9950_0 *)TlsGetValue(v11->f0x80_32) /* likely */;
        if (v13 == NULL) {
            v13 = (struct s_1417d9950_0 *)sub_14180d7e0(v11, __noarg, __noarg, __noarg) /* likely */;
        }
        sub_1417d9950(v13, 43);
        sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v11->f0x0_64 + 86), 0);
    } else {
        v14 = (struct s_1417d9950_0 *)TlsGetValue(v3->f0x80_32) /* likely */;
        if (v14 == NULL) {
            v14 = (struct s_1417d9950_0 *)sub_14180d7e0(v3, __noarg, __noarg, __noarg) /* likely */;
        }
        sub_1417d9950(v14, 43);
        sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v3->f0x0_64 + 86), 0);
    }
    v15 = (struct s_1417d9950_0 *)TlsGetValue(v1->f0x80_32) /* likely */;
    if (v15 == NULL) {
        v15 = (struct s_1417d9950_0 *)sub_14180d7e0(v1, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417d9950(v15, 1);
    sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v1->f0x0_64 + 2), 0);
    return;
}
