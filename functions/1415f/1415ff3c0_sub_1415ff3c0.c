/* sub_1415ff3c0 @ 0x1415ff3c0
 * 214 bytes, 11 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415ff3f6 (indirect)
 *   0x1415ff413 sub_14135f700
 *   0x1415ff435 (indirect)
 *   0x1415ff454 class_1420549c8::class_1420549c8 (2)
 *   0x1415ff465 sub_14135f700
 *   0x1415ff474 sub_1413849b0
 *   0x1415ff483 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415ff3c0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415ff3c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415ff3c0_32 * */
    uint8_t _pad_0x30[40];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    union { uint64_t f0x60_64; double f0x60_f64; };
    uint64_t f0x68_64; /* struct class_4434 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ff3c0_0) == 112, "");

struct s_1415ff3c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415ff3c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ff3c0_32) == 136, "");

struct class_1420549c8; /* likely: a class, its layout is in types.h; fields used here: f0x50_32 */

struct s_1415ff3c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[664];
    uint64_t f0x2d8_64; /* struct s_1415ff3c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ff3c0_33) == 736, "");

struct s_1415ff3c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413849b0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ff3c0_34) == 24, "");

struct s_1413849b0_0; /* likely: accessed elsewhere (types.h) */

// 0x1415ff3c0 sub_1415ff3c0 (214 bytes)
// likely: that there is no result (heuristic)
void sub_1415ff3c0(struct s_1415ff3c0_0 *a1)
{
    struct class_1420549c8 *v1, *v4, *v7, *v8, *v9;
    struct s_1415ff3c0_33 *v2;
    struct s_1413849b0_0 *v3;
    void *v5;
    struct class_1420549c8 *v6;

    v1 = (struct class_1420549c8 *)a1->f0x68_64;
    v2 = *(ptr_u *)(a1->f0x28_64 + 128);
    v3 = *(ptr_u *)(v2->f0x2d8_64 + 16);
    if (v1 != NULL) {
        if ((uint8_t)v1->vt->vf3(v1, v2) /* likely */ != 0) {
            return;
        }
        v4 = (struct class_1420549c8 *)a1->f0x68_64;
        a1->f0x5c_32 = v4->f0x50_32;
        if (v4 != NULL) {
            sub_14135f700(v4);
        }
        a1->f0x68_64 = 0;
    }
    v5 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 56);
    v6 = (struct class_1420549c8 *)VCALL(v5, 10)(v5, 112, 0) /* likely */;
    if (v6 == NULL) {
        v7 = NULL;
    } else {
        v7 = (struct class_1420549c8 *)class_1420549c8__ctor_2(v6, a1, f64_to_i64_trunc(a1->f0x60_f64), a1->f0x5c_32, a1->f0x58_32);
    }
    v8 = (struct class_1420549c8 *)a1->f0x68_64;
    if (v8 != NULL) {
        sub_14135f700(v8);
    }
    a1->f0x68_64 = (uint64_t)v7;
    sub_1413849b0(v3, v7);
    v9 = (struct class_1420549c8 *)a1->f0x68_64;
    v9->vt->vf1(v9, v3) /* likely */;
    return;
}
