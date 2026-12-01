/* sub_140e5d750 @ 0x140e5d750
 * 223 bytes, 11 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e5d76d sub_140e6bc50
 *   0x140e5d7c9 sub_1403a6150
 *   0x140e5d7e6 sub_140e1ad20
 *   0x140e5d7ff sub_140e37af0
 *   0x140e5d815 sub_140e537a0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141e682a0 slot 78, class_141e68518 slot 78, class_141e68790 slot 78, class_141ebc978 slot 78, class_141ebd348 slot 78, class_141ebd5c0 slot 78, class_141ebd838 slot 78
 * vtable slots:
 *   slot 78 of 0x141e682a0 vtable_141e682a0 [code]
 *   slot 78 of 0x141e68518 vtable_141e68518 [code]
 *   slot 78 of 0x141e68790 vtable_141e68790 [code]
 *   slot 78 of 0x141ebc978 vtable_141ebc978 [code]
 *   slot 78 of 0x141ebd348 vtable_141ebd348 [code]
 *   slot 78 of 0x141ebd5c0 vtable_141ebd5c0 [code]
 *   slot 78 of 0x141ebd838 vtable_141ebd838 [code]
 * interface:
 *   signature: void sub_140e5d750(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e5d750_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5d750_1) == 60, "");

struct s_140e5d750_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e5d750_1 * */
    uint64_t f0x88_64; /* struct s_140e5d750_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5d750_0) == 144, "");

struct s_140e5d750_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* struct s_140e37af0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5d750_32) == 216, "");

struct s_140e37af0_0; /* likely: accessed elsewhere (types.h) */

struct s_140e5d750_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5d750_33) == 8, "");

// 0x140e5d750 sub_140e5d750 (223 bytes)
// likely: that there is no result (heuristic)
void sub_140e5d750(struct s_140e5d750_0 *a1, struct s_140e5d750_1 *a2)
{
    struct s_140e5d750_32 *v1;
    struct s_140e37af0_0 *v2, *v5;
    struct s_140e5d750_33 *v3;
    void *v4;
    uint64_t v6;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if ((uint64_t)a2 == a1->f0x80_64) {
        return;
    }
    sub_140e6bc50(a1);
    a1->f0x80_64 = (uint64_t)a2;
    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_140e5d750_32 *)a1->f0x88_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140e37af0_0 *)v1->f0xd0_64;
    if (v2 == NULL) {
        return;
    }
    if (a2->f0x38_32 == -1) {
        v3 = (struct s_140e5d750_33 *)sub_1403a6150(&shadow_0, u"<uninitialized>", 1);
    } else {
        v3 = (void *)a2 + 72;
    }
    v4 = (void *)a1 + 96;
    shadow_0 = v3->f0x0_64;
    sub_140e1ad20((void *)v2 + 144, &shadow_0, v4);
    v5 = *(ptr_u *)(a1->f0x88_64 + 208);
    v6 = sub_140e37af0(v5, a1);
    sub_140e537a0(v5, v4, a1->f0x80_64, (uint32_t)v6);
    return;
}
