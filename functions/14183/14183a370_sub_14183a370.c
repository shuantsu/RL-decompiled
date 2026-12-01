/* sub_14183a370 @ 0x14183a370
 * 309 bytes, 8 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14183a3a2 (indirect)
 *   0x14183a3b4 (indirect)
 *   0x14183a3c3 (indirect)
 *   0x14183a3d3 (indirect)
 *   0x14183a3f2 (indirect)
 *   0x14183a41a (indirect)
 *   0x14183a428 (indirect)
 *   0x14183a436 (indirect)
 *   0x14183a447 (indirect)
 *   0x14183a46a (indirect)
 *   0x14183a478 (indirect)
 *   0x14183a48d __security_check_cookie
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142089ff0 "Material"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * interface:
 *   signature: void sub_14183a370(i64 a0@rcx, i16 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14183a370_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* struct s_14183a370_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183a370_0) == 40, "");

struct s_14183a370_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183a370_32) == 64, "");

struct s_14183a370_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183a370_33) == 40, "");

// 0x14183a370 sub_14183a370 (309 bytes)
// likely: that there is no result (heuristic)
void sub_14183a370(struct s_14183a370_0 *a1, uint16_t a2)
{
    void *v1, *v2, *v3, *v4, *v6, *v8, *v10, *v12;
    struct s_14183a370_33 *v5;
    struct s_14183a370_32 *v7;
    uint32_t v9, v13;
    uint64_t v11;
    uint32_t local_88;
    uint32_t local_78;
    uint64_t local_70;
    uint16_t local_68;

    v1 = *(ptr_u *)(a1->f0x20_64 + 56);
    if (VCALL(v1, 39)(v1) /* likely */ != 0) {
        v2 = (void *)a1->f0x18_64;
        if ((uint32_t)VCALL(v2, 1)(v2) /* likely */ == 3) {
            v3 = (void *)a1->f0x18_64;
            VCALL(v3, 50)(v3) /* likely */;
        }
    }
    v4 = (void *)a1->f0x18_64;
    VCALL(v4, 11)(v4, a2) /* likely */;
    v5 = *(ptr_u *)&g_1425578c8;
    local_88 = a2;
    if (v5 == NULL) {
        __trap("bp");
    }
    v6 = (void *)VCALL(&v5->f0x20_64, 6)((void *)v5 + 32) /* likely */;
    VCALL(v6, 17)(v6, &local_88, a1, 0, "Material", 4) /* likely */;
    v7 = (struct s_14183a370_32 *)a1->f0x20_64;
    v8 = (void *)VCALL(v7, 1)(v7) /* likely */;
    if ((uint32_t)VCALL(v8, 171)(v8) /* likely */ != 0) {
        v9 = 0;
        for (;;) {
            v10 = (void *)a1->f0x18_64;
            v11 = VCALL(v10, 8)(v10) /* likely */;
            local_78 = 125;
            local_70 = v11;
            v12 = *(ptr_u *)v8;
            local_68 = a2;
            VTCALL(v12, 172)(v8, &local_78, v9) /* likely */;
            v13 = v9 + 1;
            if (v13 != (uint32_t)VCALL(v8, 171)(v8) /* likely */) {
                v9 = v13;
            } else {
                break;
            }
        }
    }
    return;
}
