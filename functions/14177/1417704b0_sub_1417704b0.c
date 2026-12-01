/* sub_1417704b0 @ 0x1417704b0
 * 422 bytes, 19 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fb880
 * calls:
 *   0x141770505 (indirect)
 *   0x141770532 sub_141747170
 *   0x141770546 (indirect)
 *   0x141770578 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x14177061d void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x141770623 sub_141747170
 *   0x141770632 (indirect)
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1417704b0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417704b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417704b0_0) == 32, "");

// 0x1417704b0 sub_1417704b0 (422 bytes)
// likely: the result (heuristic)
int8_t sub_1417704b0(struct s_1417704b0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2, v3, v4, v5, v10, v15;
    void *v6, *v7, *v11, *v16, *v18, *v19;
    uint32_t v8, v9, v12, v13, v14, v17;
    uint64_t local_38;
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    v1 = a2;
    if (a2 == 0) {
        return 0;
    }
    if (a3 == NULL) {
        return 0;
    }
    if (a2 != a1->f0x10_32) {
        return 0;
    }
    v2 = a1->f0x0_64;
    if (v2 != 0) {
        v3 = ((fn_t)v2)(v1, a3, a1->f0x8_64) /* likely */;
        if ((uint8_t)v3 == 0) {
            return 1;
        }
    }
    v4 = a1->f0x10_32;
    v5 = mulhi_u64(v4, 12) != 0 ? 0xffffffffffffffff : v4 * 12;
    v6 = (void *)sub_141747170();
    v1 = VCALL(v6, 0)(v6, v5 > 0xfffffffffffffff7 ? 0xffffffffffffffff : v5 + 8, 1) /* likely */;
    if (v1 == 0) {
        v7 = NULL;
    } else {
        *(uint64_u *)v1 = v4;
        v7 = (void *)(v1 + 8);
        local_38 = (uint64_t)AK__TempAlloc__DumpTempAllocsToFile;
        eh_vector_constructor_iterator(v7, 12, v4, sub_1402d4060, /*out rax*/ &v1);
    }
    if (v7 == NULL) {
        return 0;
    }
    if (a1->f0x10_32 != 0) {
        v8 = 0;
        v9 = 0;
        do {
            v10 = v8 + a1->f0x18_64;
            v11 = v7 + (uint64_t)v9 * 12;
            *(uint64_u *)v11 = *(uint64_u *)v10;
            *(uint32_u *)(v11 + 8) = *(uint32_u *)(v10 + 8);
            v12 = v9 + 1;
            v8 = v8 + 12;
            v9 = v12;
        } while (v9 < a1->f0x10_32);
    }
    if (a1->f0x10_32 != 0) {
        v13 = 0;
        v14 = 0;
        do {
            v15 = v13 + a1->f0x18_64;
            v16 = v7 + (uint64_t)*(uint32_u *)(a3 + ((uint64_t)v14 << 2)) * 12;
            *(uint64_u *)v15 = *(uint64_u *)v16;
            *(uint32_u *)(v15 + 8) = *(uint32_u *)(v16 + 8);
            v17 = v14 + 1;
            v13 = v13 + 12;
            v14 = v17;
        } while (v14 < a1->f0x10_32);
    }
    v18 = v7 - 8;
    eh_vector_destructor_iterator(v7, 12, *(uint64_u *)v18, AK__TempAlloc__DumpTempAllocsToFile);
    v19 = (void *)sub_141747170();
    VCALL(v19, 3)(v19, v18, /*out rax*/ &v3) /* likely */;
    return 1;
}
