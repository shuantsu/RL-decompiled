/* class CAkRegisteredObj* CAkRegistryMgr::GetObjAndAddref(uint64_t) @ 0x140fdc100
 * name: ?GetObjAndAddref@CAkRegistryMgr@@QEAAPEAVCAkRegisteredObj@@_K@Z (symbol); C name CAkRegistryMgr__GetObjAndAddref
 * 139 bytes, 15 blocks, 51 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140fdc161 sub_14100bb30
 * structure: 8 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax CAkRegistryMgr__GetObjAndAddref(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fdc100_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdc100_0) == 52, "");

struct s_140fdc100_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fdc100_32 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdc100_32) == 16, "");

struct s_140fdc100_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdc100_33) == 101, "");

// 0x140fdc100 CAkRegistryMgr__GetObjAndAddref (139 bytes)
// likely: the result (heuristic)
uint64_t CAkRegistryMgr__GetObjAndAddref(struct s_140fdc100_0 *a1, uint64_t a2)
{
    uint32_t v1, v5, v6;
    struct s_140fdc100_32 *v2;
    void *v3;
    struct s_140fdc100_33 *v4;

    v1 = a1->f0x30_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)(a1->f0x28_64 + ((uint64_t)((uint32_t)a2 % v1) << 3));
    while (v2 != NULL) {
        if (v2->f0x8_64 == a2) {
            v3 = (void *)v2 + 16;
            goto L_b5;
        }
        v2 = (struct s_140fdc100_32 *)v2->f0x0_64;
    }
    v3 = NULL;
L_b5:
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(ptr_u *)v3;
    v5 = v4->f0x60_32;
    if (v5 > 1) {
        v4->f0x60_32 = v5 + 1;
        return *(uint64_u *)v3;
    }
    if (v4->f0x64_8 != 0) {
        v6 = v5 + 1;
        v4->f0x60_32 = v6;
        if (v6 > 1 || v4->f0x64_8 == 0) {
            sub_14100bb30(v4);
            return *(uint64_u *)v3;
        }
        return *(uint64_u *)v3;
    }
    v4->f0x60_32 = v5 + 1;
    return *(uint64_u *)v3;
}
