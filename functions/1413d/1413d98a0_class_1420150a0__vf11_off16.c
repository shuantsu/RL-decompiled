/* class_1420150a0::vf11_off16 @ 0x1413d98a0
 * name: class_1420150a0::vf11_off16 (vtable); C name class_1420150a0__vf11_off16
 * 355 bytes, 12 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d98cf sub_1413661b0
 *   0x1413d9913 sub_1413df440
 *   0x1413d992f sub_141366150
 *   0x1413d9948 (indirect)
 *   0x1413d9958 sub_141366180
 *   0x1413d99bf sub_1413661b0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a0f38 g_1423a0f38 addr
 *   0x1423a1c40 g_1423a1c40 addr
 * class: class_1420150a0 (slot 11 of its table at +0x10, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 11 of 0x1420150a8 vtable_1420150a8 [code]
 * interface:
 *   signature: i64@rax class_1420150a0__vf11_off16(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i8 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413d98a0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint8_t f0x14_8;
            uint8_t _pad_0x15[3];
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d98a0_1) == 32, "");

struct s_1413d98a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d98a0_0) == 32, "");

struct s_1413d98a0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint8_t f0x14_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d98a0_32) == 21, "");

struct s_1413d98a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint8_t _pad_0x20[32];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d98a0_33) == 65, "");

struct s_1413d98a0_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint8_t f0x14_8;
            uint8_t _pad_0x15[3];
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d98a0_34) == 32, "");

struct s_1413d98a0_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint8_t f0x14_8;
            uint8_t _pad_0x15[3];
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d98a0_35) == 32, "");

// 0x1413d98a0 class_1420150a0__vf11_off16 (355 bytes)
// likely: the result (heuristic)
uint64_t class_1420150a0__vf11_off16(struct s_1413d98a0_0 *a1, struct s_1413d98a0_1 *a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    struct s_1413d98a0_33 *v1;
    struct s_1413d98a0_34 *v2;
    uint64_t v3;
    void *v4, *v6;
    struct s_1413d98a0_35 *v5;
    struct s_1413d98a0_32 *v7;
    uint8_t local_38;
    uint8_t local_30[40];

    if ((a5 & 2) == 0) {
        v1 = (struct s_1413d98a0_33 *)sub_1413df440((void *)a1 - 16, a3, a4, 0);
        if (v1 == NULL) {
            v2 = (struct s_1413d98a0_34 *)sub_1413661b0(local_30, 3);
        } else {
            v3 = v1->f0x18_64;
            if (v3 == 0) {
                v4 = (void *)v1->f0x10_64;
                local_38 = v1->f0x40_8;
                v5 = (struct s_1413d98a0_35 *)sub_141366180(local_30, VCALL(v4, 9)(v4, v3) /* likely */, &local_38);
                a2->f0x0_32 = v5->f0x0_32;
                a2->f0x8_32 = v5->f0x8_32;
                a2->f0x8_64 = v5->f0x8_64;
                a2->f0x8_64 = v5->f0x8_64;
                a2->f0x10_32 = v5->f0x10_32;
                a2->f0x14_8 = v5->f0x14_8;
                a2->f0x18_64 = v5->f0x18_64;
                v6 = (void *)a1->f0x18_64;
                if (*(uint32_u *)(v6 + (uint64_t)a3 * 20 + 16) == 0 || (a5 & 8) == 0) {
                    return (uint64_t)v6;
                }
                a2->f0x10_32 = 11;
                v6 = (void *)&g_1423a1c40;
                a2->f0x18_64 = (uint64_t)v6;
                return (uint64_t)v6;
            }
            v2 = (struct s_1413d98a0_34 *)sub_141366150(local_30, v3);
        }
        a2->f0x0_32 = v2->f0x0_32;
        a2->f0x8_32 = v2->f0x8_32;
        a2->f0x8_64 = v2->f0x8_64;
        a2->f0x8_64 = v2->f0x8_64;
        a2->f0x10_32 = v2->f0x10_32;
        a2->f0x14_8 = v2->f0x14_8;
        v6 = (void *)v2->f0x18_64;
    } else {
        v7 = (struct s_1413d98a0_32 *)sub_1413661b0(local_30, 1);
        a2->f0x0_32 = v7->f0x0_32;
        a2->f0x8_32 = v7->f0x8_32;
        a2->f0x8_64 = v7->f0x8_64;
        a2->f0x8_64 = v7->f0x8_64;
        a2->f0x10_32 = v7->f0x10_32;
        a2->f0x14_8 = v7->f0x14_8;
        v6 = (void *)&g_1423a0f38;
    }
    a2->f0x18_64 = (uint64_t)v6;
    return (uint64_t)v6;
}
