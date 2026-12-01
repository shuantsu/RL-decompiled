/* class_14201f348::vf3_off112 @ 0x1415120d0
 * name: class_14201f348::vf3_off112 (vtable); C name class_14201f348__vf3_off112
 * 320 bytes, 7 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14151210a sub_1413caf30
 *   0x141512181 sub_1414e0de0
 *   0x141512194 sub_1413c5580
 *   0x1415121f6 sub_1414e0de0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201f338 g_14201f338 stored
 * class: class_14201f348 (slot 3 of its table at +0x70, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 3 of 0x14201f478 vtable_14201f478 [code]
 * interface:
 *   signature: void class_14201f348__vf3_off112(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415120d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1415120d0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415120d0_1) == 240, "");

struct s_1415120d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_1415120d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415120d0_32) == 120, "");

struct s_1415120d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1415120d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415120d0_33) == 32, "");

struct s_1415120d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415120d0_34) == 28, "");

struct s_1415120d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415120d0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415120d0_35) == 48, "");

struct s_1415120d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415120d0_36) == 32, "");

struct s_1415120d0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415120d0_37) == 28, "");

// 0x1415120d0 class_14201f348__vf3_off112 (320 bytes)
// likely: that there is no result (heuristic)
void class_14201f348__vf3_off112(void *a1, struct s_1415120d0_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    struct s_1415120d0_32 *v1;
    struct s_1415120d0_35 *v2, *v5;
    struct s_1415120d0_33 *v3;
    struct s_1415120d0_34 *v4;
    struct s_1415120d0_37 *v6;
    uint32_t v7;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;
    uint8_t local_18;

    v1 = (struct s_1415120d0_32 *)a5;
    if (v1 == NULL) {
        local_30 = a3;
        local_2c = 104;
        local_28 = 0;
        local_38 = (uint64_t)&g_14201f338;
        v2 = (struct s_1415120d0_35 *)a2->f0xe8_64;
        local_20 = a4;
        local_1c = 0;
        local_18 = 0;
        sub_1414e0de0(a2, (uint64_t)a1 == 112 ? 0 : (uint64_t)a1 - 80, *(uint64_u *)(v2->f0x28_64 + 24) + 1144, &local_38);
    } else {
        v3 = (struct s_1415120d0_33 *)v1->f0x70_64;
        if (v3 == NULL) {
            v3 = (struct s_1415120d0_33 *)sub_1413caf30(v1);
        }
        v4 = (struct s_1415120d0_34 *)v3->f0x18_64;
        a5 = (uint64_t)v4;
        local_30 = a3;
        local_2c = 104;
        v4->f0x18_32 = v4->f0x18_32 + 1;
        local_38 = (uint64_t)&g_14201f338;
        local_28 = (uint64_t)&a5;
        v5 = (struct s_1415120d0_35 *)a2->f0xe8_64;
        local_20 = a4;
        local_1c = 0;
        local_18 = 0;
        sub_1414e0de0(a2, (uint64_t)a1 == 112 ? 0 : (uint64_t)a1 - 80, *(uint64_u *)(v5->f0x28_64 + 24) + 1144, &local_38);
        v6 = (struct s_1415120d0_37 *)a5;
        v7 = v6->f0x18_32;
        v6->f0x18_32 = v7 - 1;
        if (v7 == 1) {
            sub_1413c5580(v6);
        }
    }
    return;
}
