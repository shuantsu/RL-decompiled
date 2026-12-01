/* sub_140e35710 @ 0x140e35710
 * 407 bytes, 21 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e357e9 memmove (import)
 *   0x140e35806 sub_1402d7bd0
 *   0x140e35836 sub_140324c10
 *   0x140e35875 (indirect)
 * structure: 12 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425130d0 g_1425130d0 read 8
 * interface:
 *   signature: i64@rax sub_140e35710(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e35710_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[880];
    uint64_t f0x378_64; /* pointer */
    uint32_t f0x380_32;
    uint8_t _pad_0x384[4];
    uint64_t f0x388_64; /* pointer */
    uint32_t f0x390_32;
    uint32_t f0x394_32;
    uint64_t f0x398_64; /* pointer */
    uint32_t f0x3a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e35710_0) == 932, "");

// 0x140e35710 sub_140e35710 (407 bytes)
// likely: the result (heuristic)
void *sub_140e35710(struct s_140e35710_0 *a1, void *a2)
{
    int32_t v1, v6, v11, v12, v16, v20;
    void *v2, *v4, *v10, *v14, *v17, *v19;
    uint64_t v3, v5, v7, v8, v9, v13, v18;
    int64_t v15, v21;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = a1->f0x390_32;
    if (v1 >= 1) {
        v2 = (void *)a1->f0x388_64;
        v3 = *(uint64_u *)a2;
        v4 = v2;
        v5 = 0;
        do {
            if (*(uint64_u *)v4 != v3) goto continue_140e3574a;
            v6 = ~(uint32_t)v5 + v1;
            if (v6 != 0) {
                memmove(v2 + ((int64_t)(int32_t)v5 << 3), v2 + ((int64_t)(int32_t)(v5 + 1) << 3), (int64_t)v6 << 3, v5) /* likely */;
            }
            a1->f0x390_32 = a1->f0x390_32 - 1;
            v7 = sub_1402d7bd0(a1->f0x390_32, a1->f0x394_32, 8);
            if ((uint32_t)v7 != a1->f0x394_32) {
                a1->f0x394_32 = v7;
                v8 = a1->f0x388_64;
                if (v8 != 0 || (int32_t)v7 >= 1) {
                    a1->f0x388_64 = sub_140324c10(v8, (uint32_t)(v7 << 3), 8) /* likely */;
                }
            }
            v9 = *(uint64_u *)&g_1425130d0;
            local_20 = *(uint64_u *)a2;
            v10 = (void *)a1->f0x0_64;
            local_28 = (uint64_t)a1;
            local_18 = 1;
            VTCALL(v10, 69)(a1, v9, (void *)a1 + 1096, &local_28, 0) /* likely */;
            return NULL;
        continue_140e3574a:
            v11 = (uint32_t)v5 + 1;
            v4 = v4 + 8;
            v5 = (uint32_t)v11;
        } while (v11 < v1);
    }
    v12 = a1->f0x380_32;
    if (v12 >= 1) {
        v13 = *(uint64_u *)a2;
        v14 = (void *)a1->f0x378_64;
        v15 = 0;
        do {
            if (*(uint64_u *)v14 == v13) {
                return NULL;
            }
            v15 = v15 + 1;
            v14 = v14 + 8;
        } while (v15 < v12);
    }
    v16 = a1->f0x3a0_32 - 1;
    if (v16 < 0) {
        return NULL;
    }
    v17 = (void *)a1->f0x398_64;
    v18 = *(uint64_u *)a2;
    v19 = v17 + (int64_t)v16 * 56;
    v20 = v16;
    v21 = v16;
    while (*(uint64_u *)v19 != v18) {
        v21 = v21 - 1;
        if (v21 <= -1) {
            return NULL;
        }
        v19 = v19 - 56;
        v20 = v20 - 1;
    }
    return v17 + (int64_t)v20 * 56;
}
