/* sub_140a20710 @ 0x140a20710
 * 915 bytes, 22 blocks, 227 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d7480
 * calls:
 *   0x140a20766 sub_140a8b420
 *   0x140a2076b sub_14041a790
 *   0x140a20784 (indirect)
 *   0x140a20787 sub_14041a690
 *   0x140a207a0 (indirect)
 *   0x140a207a3 sub_140450250
 *   0x140a207bc (indirect)
 *   0x140a207c3 sub_140a216a0
 *   0x140a207dc (indirect)
 *   0x140a207eb (indirect)
 *   0x140a2082e (indirect)
 *   0x140a2083a sub_140498d70
 *   0x140a208af sub_140498d70
 *   0x140a20961 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140a2096d atexit
 *   0x140a209a1 sub_14057d9c0
 *   0x140a209c9 sub_140a42b30
 *   0x140a20a32 sub_140a74970
 *   0x140a20a45 (indirect)
 *   0x140a20a78 sub_140a8f050
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1422df070 g_1422df070 addr
 *   0x1422df170 g_1422df170 addr
 *   0x1422f6950 g_1422f6950 read 8
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142501490 g_142501490 addr|arg|indexed
 *   0x142501520 g_142501520 read|write 4
 *   0x142505eb0 g_142505eb0 arg
 *   0x14250601c g_14250601c read 4
 *   0x142506034 g_142506034 read 4
 *   0x142506038 g_142506038 read 4
 *   0x142506988 g_142506988 read 8
 *   0x1425069c0 g_1425069c0 read 4
 * interface:
 *   signature: void sub_140a20710(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14040ecf0_1 (likely: the first parameter of 11 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140a42b30_3; /* likely: accessed elsewhere (types.h) */

struct s_140a20710_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a20710_1) == 20, "");

struct s_140a20710_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a20710_32) == 76, "");

struct s_14057d9c0_2; /* likely: accessed elsewhere (types.h) */

struct s_140a20710_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a20710_33) == 76, "");

struct s_14057d9c0_3; /* likely: accessed elsewhere (types.h) */

// 0x140a20710 sub_140a20710 (915 bytes)
// likely: that there is no result (heuristic)
void sub_140a20710(void *a1, struct s_140a20710_1 *a2, uint32_t a3, struct s_140a42b30_3 *a4)
{
    uint32_t v1, v12, v13, v14, v20, v23, v29, v32, v34, v35, v36, v40, v41;
    uint64_t v2, v4, v6, v9, v19, v28;
    void *v3, *v5, *v7, *v10, *v11, *v15, *v18, *v21, *v27, *v30, *v39;
    bool v8;
    struct s_140a20710_32 *v16;
    int32_t v17, v22, v26, v31;
    struct s_14057d9c0_2 *v24;
    struct s_140a20710_33 *v25;
    struct s_14057d9c0_3 *v33;
    uint128_t v37, v38;
    uint64_t local_98;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    if (*(uint32_u *)&g_1425069c0 == 0) {
        v1 = 0;
    } else if (a2->f0x0_32 == *(uint32_u *)&g_14250601c) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    sub_140a8b420(&g_142505eb0, v1);
    v2 = sub_14041a790();
    v3 = *(ptr_u *)&g_1424f43b0;
    VCALL(v3, 91)(v3, v2) /* likely */;
    v4 = sub_14041a690();
    v5 = *(ptr_u *)&g_1424f43b0;
    VCALL(v5, 151)(v5, v4) /* likely */;
    v6 = sub_140450250();
    v7 = *(ptr_u *)&g_1424f43b0;
    VCALL(v7, 149)(v7, v6) /* likely */;
    v8 = v1 == 0;
    if (!v8) {
        v9 = sub_140a216a0();
        v10 = *(ptr_u *)&g_1424f43b0;
        VCALL(v10, 150)(v10, v9) /* likely */;
        v11 = *(ptr_u *)&g_1424f43b0;
        VCALL(v11, 160)(v11, 0) /* likely */;
    }
    v12 = a2->f0x8_32;
    v13 = a2->f0x4_32;
    v14 = a2->f0xc_32 + v13;
    v15 = *(ptr_u *)&g_1424f43b0;
    VCALL(v15, 93)(v15, v13, v12, v14, v14, a2->f0x10_32 + v12, 0x3f800000) /* likely */;
    v16 = (struct s_140a20710_32 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
    v17 = v16->f0x48_32;
    if (v17 == 0) {
        v18 = NULL;
    } else {
        v19 = v16->f0x40_64;
        v20 = *(uint32_u *)(((v19 == 0 ? (uint64_t)v16 + 56 : 0) | v19) + (((uint64_t)((int64_t)v17 - 1) & 0x422df070) << 2));
        if (v20 == -1) {
            v18 = NULL;
        } else {
            v21 = (void *)v16->f0x0_64;
            v22 = v20;
            for (;;) {
                v18 = v21 + (int64_t)v22 * 24;
                if (*(uint64_u *)v18 == (uint64_t)&g_1422df070) break;
                v23 = *(uint32_u *)(v18 + 16);
                if (v23 == -1) {
                    v18 = NULL;
                    break;
                }
                v22 = v23;
            }
        }
    }
    v24 = *(ptr_u *)(v18 == NULL ? 0 : (uint64_t)v18 + 8);
    v25 = (struct s_140a20710_33 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
    v26 = v25->f0x48_32;
    if (v26 == 0) {
        v27 = NULL;
    } else {
        v28 = v25->f0x40_64;
        v29 = *(uint32_u *)(((v28 == 0 ? (uint64_t)v25 + 56 : 0) | v28) + (((uint64_t)((int64_t)v26 - 1) & 0x422df170) << 2));
        if (v29 == -1) {
            v27 = NULL;
        } else {
            v30 = (void *)v25->f0x0_64;
            v31 = v29;
            for (;;) {
                v27 = v30 + (int64_t)v31 * 24;
                if (*(uint64_u *)v27 == (uint64_t)&g_1422df170) break;
                v32 = *(uint32_u *)(v27 + 16);
                if (v32 == -1) {
                    v27 = NULL;
                    break;
                }
                v31 = v32;
            }
        }
    }
    v33 = *(ptr_u *)(v27 == NULL ? 0 : (uint64_t)v27 + 8);
    v34 = *(uint32_u *)&g_142501520;
    if (((uint8_t)v34 & 1) == 0) {
        *(uint32_u *)&g_142501520 = v34 | 1;
        local_98 = (uint64_t)class_141b85978__ctor_2;
        eh_vector_constructor_iterator(g_142501490, 72, 2, class_141b85978__ctor);
        atexit(sub_141a1b330);
    }
    sub_14057d9c0(g_142501490 + (uint64_t)a3 * 72, *(uint64_u *)&g_1422f6950, v24, v33, 32, 0, 0);
    sub_140a42b30(v33, a1, a2, a4, a3, *(uint64_u *)&g_142506988 + 1024);
    v35 = a2->f0x10_32;
    v36 = a2->f0xc_32;
    v37 = v_sitof32x4((uint128_t)v35);
    v38 = v_sitof32x4((uint128_t)v36);
    sub_140a74970(0.0f, 0.0f, v38, v37, (uint32_t)v_sitof32x4((uint128_t)a2->f0x4_32), (uint32_t)v_sitof32x4((uint128_t)a2->f0x8_32), (uint32_t)v38, (uint32_t)v37, v36, v35, *(uint32_u *)&g_142506034, *(uint32_u *)&g_142506038, 0);
    if (!v8) {
        v39 = *(ptr_u *)&g_1424f43b0;
        VCALL(v39, 161)(v39) /* likely */;
    }
    v40 = a2->f0x4_32;
    local_48 = v40;
    v41 = a2->f0x8_32;
    local_44 = v41;
    local_40 = v40 + a2->f0xc_32;
    local_3c = a2->f0x10_32 + v41;
    sub_140a8f050(&g_142505eb0, &local_48);
    return;
}
